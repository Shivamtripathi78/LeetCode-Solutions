class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {

        int m = land.size();
        int n = land[0].size();

        vector<vector<int>> ans;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                if (land[i][j] == 1) {

                    // Check if this is the top-left corner
                    bool top = (i == 0 || land[i - 1][j] == 0);
                    bool left = (j == 0 || land[i][j - 1] == 0);

                    if (top && left) {

                        int r2 = i;
                        int c2 = j;

                        // Find the bottom-right column
                        while (c2 + 1 < n && land[i][c2 + 1] == 1) {
                            c2++;
                        }

                        // Find the bottom-right row
                        while (r2 + 1 < m && land[r2 + 1][j] == 1) {
                            r2++;
                        }

                        ans.push_back({i, j, r2, c2});
                    }
                }
            }
        }

        return ans;
    }
};