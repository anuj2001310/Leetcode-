class Solution {
private:
    void solve(int col, vector<string>& board, vector<vector<string>>& ans,
               vector<int>& leftRow, vector<int>& upperDiag,
               vector<int>& lowerDiag, int n) {
        if (col == n) {
            ans.push_back(board);
            return;
        }
        for (int row = 0; row < n; ++row) {
            if (leftRow[row] == 0 and upperDiag[n - 1 + col - row] == 0 and
                lowerDiag[row + col] == 0) {
                board[row][col] = 'Q';
                leftRow[row] = 1;
                upperDiag[n - 1 + col - row] = 1;
                lowerDiag[row + col] = 1;
                solve(col + 1, board, ans, leftRow, upperDiag, lowerDiag, n);
                board[row][col] = '.';
                leftRow[row] = 0;
                upperDiag[n - 1 + col - row] = 0;
                lowerDiag[row + col] = 0;
            }
        }
    }

public:
    vector<vector<string>> solveNQueens(int n) {
        string s(n, '.');
        vector<vector<string>> ans;
        vector<string> board(n, s);
        vector<int> leftRow(n, 0), upperDiag(2 * n - 1, 0),
            lowerDiag(2 * n - 1, 0);
        solve(0, board, ans, leftRow, upperDiag, lowerDiag, n);
        return ans;
    }
};