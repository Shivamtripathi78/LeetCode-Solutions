class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {

        int total = 1 << n;

        vector<int> pre(n, 0);

        for (auto& e : edges) {
            pre[e[1]] |= (1 << e[0]);
        }

        vector<int> dp(total, -1);
        dp[0] = 0;

        for (int mask = 0; mask < total; mask++) {

            if (dp[mask] == -1) {
                continue;
            }

            int pos = __builtin_popcount((unsigned int)mask) + 1;

            for (int i = 0; i < n; i++) {

                if (mask & (1 << i)) {
                    continue;
                }

                if ((mask & pre[i]) == pre[i]) {

                    int nextMask = mask | (1 << i);

                    dp[nextMask] = max(
                        dp[nextMask],
                        dp[mask] + pos * score[i]
                    );
                }
            }
        }

        return dp[total - 1];
    }
};