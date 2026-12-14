class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {

        int m = grid.size();
        int n = grid[0].size();

        auto count = [&](bool downward) {

            vector<int> dp(n, 0);
            vector<int> curr(n, 0);

            int ans = 0;

            for (int step = 0; step < m; step++) {

                int i = downward ? m - 1 - step : step;

                fill(curr.begin(), curr.end(), 0);

                for (int j = 0; j < n; j++) {

                    if (grid[i][j] == 0) {
                        continue;
                    }

                    int left = (j > 0) ? dp[j - 1] : 0;
                    int middle = dp[j];
                    int right = (j + 1 < n) ? dp[j + 1] : 0;

                    curr[j] = 1 + min(left, min(middle, right));

                    ans += curr[j] - 1;
                }

                dp.swap(curr);
            }

            return ans;
        };

        return count(true) + count(false);
    }
};