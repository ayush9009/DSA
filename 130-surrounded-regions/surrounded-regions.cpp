class Solution {
public:
    void solve(vector<vector<char>>& board) {
        int n = board.size();
        int m = board[0].size();

        int i = 0;
        for (int j = 0; j < m; j++) {
            if (board[i][j] == 'O')
                dfs(i, j, n, m, board);
        }
        int j = 0;
        for (i = 0; i < n; i++) {
            if (board[i][j] == 'O')
                dfs(i, j, n, m, board);
        }

        for (int j = 0; j < m; j++) {
            if (board[n - 1][j] == 'O')
                dfs(n - 1, j, n, m, board);
        }

        for (int i = 0; i < n; i++) {
            if (board[i][m - 1] == 'O')
                dfs(i, m - 1, n, m, board);
        }

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (board[i][j] == 'O')
                    board[i][j] = 'X';
                else if (board[i][j] == '#')
                    board[i][j] = 'O'; // unchanged vali
            }
        }
    }

    void dfs(int i, int j, int n, int m, vector<vector<char>>& board) {
        if (i < 0 || j < 0 || i >= n || j >= m)
            return;

        if (board[i][j] !=
            'O') // ye hai to ignore phir agey kuch mat karo usrastepai
            return;

        board[i][j] = '#'; // safe cells ,means jo boundary se connected 0
                           // remain
        // same so they are safe ye isliye kardiya taki. bad kai lye yad rahe
        // ye safe cells hai inhe kuch ni karna ,

        dfs(i, j + 1, n, m, board);
        dfs(i, j - 1, n, m, board);
        dfs(i + 1, j, n, m, board);
        dfs(i - 1, j, n, m, board);
    }
};