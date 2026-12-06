class Solution {
public:
    vector<vector<string>> ans;

    void solve(int row, int n, vector<string>& board,
               vector<bool>& col, vector<bool>& diag1,
               vector<bool>& diag2) {

        if (row == n) {
            ans.push_back(board);
            return;
        }

        for (int j = 0; j < n; j++) {
            int d1 = row - j + n - 1;
            int d2 = row + j;

            if (col[j] || diag1[d1] || diag2[d2])
                continue;

            board[row][j] = 'Q';
            col[j] = diag1[d1] = diag2[d2] = true;

            solve(row + 1, n, board, col, diag1, diag2);

            board[row][j] = '.';
            col[j] = diag1[d1] = diag2[d2] = false;
        }
    }

    vector<vector<string>> solveNQueens(int n) {
        vector<string> board(n, string(n, '.'));

        vector<bool> col(n, false);
        vector<bool> diag1(2 * n - 1, false);
        vector<bool> diag2(2 * n - 1, false);

        solve(0, n, board, col, diag1, diag2);

        return ans;
    }
};