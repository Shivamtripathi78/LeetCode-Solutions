class Solution {
public:
    int ans = 0;

    void solve(int row, int n, vector<bool>& col,
               vector<bool>& diag1, vector<bool>& diag2) {

        if (row == n) {
            ans++;
            return;
        }

        for (int j = 0; j < n; j++) {
            int d1 = row - j + n - 1;
            int d2 = row + j;

            if (col[j] || diag1[d1] || diag2[d2])
                continue;

            col[j] = diag1[d1] = diag2[d2] = true;

            solve(row + 1, n, col, diag1, diag2);

            col[j] = diag1[d1] = diag2[d2] = false;
        }
    }

    int totalNQueens(int n) {
        vector<bool> col(n, false);
        vector<bool> diag1(2 * n - 1, false);
        vector<bool> diag2(2 * n - 1, false);

        solve(0, n, col, diag1, diag2);

        return ans;
    }
};