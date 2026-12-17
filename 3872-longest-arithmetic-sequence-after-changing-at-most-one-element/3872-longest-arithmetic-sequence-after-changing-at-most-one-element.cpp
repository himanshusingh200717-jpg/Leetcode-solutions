
class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();

        vector<int> diff(n - 1);

        for (int i = 0; i < n - 1; i++) {
            diff[i] = nums[i + 1] - nums[i];
        }

        int m = n - 1;

        vector<int> left(m, 1), right(m, 1);

        for (int i = 1; i < m; i++) {
            if (diff[i] == diff[i - 1]) {
                left[i] = left[i - 1] + 1;
            }
        }

        for (int i = m - 2; i >= 0; i--) {
            if (diff[i] == diff[i + 1]) {
                right[i] = right[i + 1] + 1;
            }
        }

        int ans = 3;

        // Change an endpoint
        for (int x : left) {
            ans = max(ans, x + 2);
        }

        // Change an internal element
        for (int k = 1; k < n - 1; k++) {

            int L = k - 2;
            int R = k + 1;

            int le = (L >= 0) ? left[L] : 0;
            int re = (R < m) ? right[R] : 0;

            if (le > 0) {
                int d = diff[L];
                int rightLen = 0;

                if (re > 0 && diff[R] == d) {
                    rightLen = re;
                }

                if (nums[k + 1] - nums[k - 1] == 2 * d) {
                    ans = max(ans, le + rightLen + 3);
                }
            }

            if (re > 0) {
                int d = diff[R];
                int leftLen = 0;

                if (le > 0 && diff[L] == d) {
                    leftLen = le;
                }

                if (nums[k + 1] - nums[k - 1] == 2 * d) {
                    ans = max(ans, leftLen + re + 3);
                }
            }
        }

        return min(ans, n);
    }
};
