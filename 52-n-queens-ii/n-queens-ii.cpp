class Solution {
public:
    int totalNQueens(int n) {
        int count = 0;
        vector<string> board(n, string(n, '.'));

        hehe(count, n, 0, board);
        return count;
    }

    void hehe(int& count, int n, int idx,
              vector<string>& board) {

        if(idx == n) {
            count++;
            return;
        }

        for(int i = 0; i < n; i++) {
            if(isvalid(n, idx, i, board)) {

                board[idx][i] = 'Q';

                hehe(count, n, idx + 1, board);

                board[idx][i] = '.';
            }
        }
    }

    int isvalid(int n, int row, int col,
                vector<string>& board) {

        // Upper column
        for(int i = row - 1; i >= 0; i--) {
            if(board[i][col] == 'Q')
                return 0;
        }

        // Upper left diagonal
        for(int i = row - 1, j = col - 1;
            i >= 0 && j >= 0; i--, j--) {

            if(board[i][j] == 'Q')
                return 0;
        }

        // Upper right diagonal
        for(int i = row - 1, j = col + 1;
            i >= 0 && j < n; i--, j++) {

            if(board[i][j] == 'Q')
                return 0;
        }

        return 1;
    }
};