
class Solution {
public:

    int countDown(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        vector<vector<int>> dp(m, vector<int>(n, 0));

        int ans = 0;

        for(int i = m - 1; i >= 0; i--) {
            for(int j = 0; j < n; j++) {

                if(grid[i][j] == 0) {
                    dp[i][j] = 0;
                }
                else if(i == m - 1) {
                    dp[i][j] = 1;
                }
                else {
                    int left = (j > 0) ? dp[i+1][j-1] : 0;
                    int middle = dp[i+1][j];
                    int right = (j+1 < n) ? dp[i+1][j+1] : 0;

                    dp[i][j] = 1 + min({left, middle, right});
                }

                if(grid[i][j] == 1) {
                    ans += dp[i][j] - 1;
                }
            }
        }

        return ans;
    }

    int countPyramids(vector<vector<int>>& grid) {
        int ans = countDown(grid);

        reverse(grid.begin(), grid.end());

        ans += countDown(grid);

        return ans;
    }
};
