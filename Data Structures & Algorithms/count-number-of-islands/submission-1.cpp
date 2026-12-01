class Solution {
    int dirs[4][2] = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
public:
    // void dfs(vector<vector<char>>& grid, int r, int c, vector<vector<bool>>& visited) {
    //     if (r < 0 || c < 0 || r >= grid.size() || c >= grid[0].size() || visited[r][c] || grid[r][c] == '0') return;
    //     visited[r][c] = true;
    //     for (auto& d : dirs) {
    //         dfs(grid, r + d[0], c + d[1], visited);
    //     }
    // }
    // int numIslands(vector<vector<char>>& grid) {
    //     int ROWS = grid.size();
    //     int COLS = grid[0].size();
    //     int islands = 0;
    //     vector<vector<bool>> visited(ROWS, vector<bool>(COLS, false));
    //     for (int r = 0; r < ROWS; ++r) {
    //         for (int c = 0; c < COLS; ++c) {
    //             if (grid[r][c] == '1' & !visited[r][c]) {
    //                 dfs(grid, r, c, visited);
    //                 islands++;
    //             }
    //         }
    //     }
    //     return islands;
    // }

    int numIslands(vector<vector<char>>& grid) {
        int ROWS = grid.size();
        int COLS = grid[0].size();
        int islands = 0;
        vector<vector<bool>> visited(ROWS, vector<bool>(COLS, false));

        for (int r = 0; r < ROWS; ++r) {
            for (int c = 0; c < COLS; ++c) {
                if (grid[r][c] == '1' && !visited[r][c]) {
                    bfs(grid, r, c, visited);
                    ++islands;
                }
            }
        }
        return islands;
    }

    void bfs(vector<vector<char>>& grid, int r, int c, vector<vector<bool>>& visited) {
        queue<pair<int, int>> q;
        visited[r][c] = true;
        q.push({r,c});

        while (!q.empty()) {
            auto node = q.front(); q.pop();
            int row = node.first; int col = node.second;
            for (auto& d : dirs) {
                int nr = row + d[0];
                int nc = col + d[1];
                if (nr < 0 || nc < 0 || nr >= grid.size() || nc >= grid[0].size() || visited[nr][nc] || grid[nr][nc] == '0') continue;
                q.push({nr, nc});
                visited[nr][nc] = true;
            }
    }   }
};
