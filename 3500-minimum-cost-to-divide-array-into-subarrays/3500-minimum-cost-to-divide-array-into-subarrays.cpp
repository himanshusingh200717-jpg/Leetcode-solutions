class Solution {
public:
    using ll = long long;

    struct Line {
        ll m, b;

        ll get(ll x) {
            return m * x + b;
        }
    };

    bool bad(Line a, Line b, Line c) {
        return (__int128)(b.b - a.b) * (b.m - c.m)
             >= (__int128)(c.b - b.b) * (a.m - b.m);
    }

    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();

        vector<ll> prefNum(n + 1, 0);
        vector<ll> prefCost(n + 1, 0);

        for (int i = 0; i < n; i++) {
            prefNum[i + 1] = prefNum[i] + nums[i];
            prefCost[i + 1] = prefCost[i] + cost[i];
        }

        const ll INF = LLONG_MAX / 4;

        vector<vector<ll>> dp(n + 1, vector<ll>(n + 1, INF));

        dp[0][0] = 0;

        for (int j = 1; j <= n; j++) {
            deque<Line> dq;

            for (int i = j; i <= n; i++) {

                int l = i - 1;

                if (dp[l][j - 1] != INF) {
                    Line nw = {
                        -prefCost[l],
                        dp[l][j - 1]
                    };

                    while (dq.size() >= 2 &&
                           bad(dq[dq.size() - 2], dq.back(), nw)) {
                        dq.pop_back();
                    }

                    dq.push_back(nw);
                }

                ll x = prefNum[i] + 1LL * k * j;

                while (dq.size() >= 2 &&
                       dq[0].get(x) >= dq[1].get(x)) {
                    dq.pop_front();
                }

                dp[i][j] = x * prefCost[i] + dq.front().get(x);
            }
        }

        ll ans = INF;

        for (int j = 1; j <= n; j++) {
            ans = min(ans, dp[n][j]);
        }

        return ans;
    }
};