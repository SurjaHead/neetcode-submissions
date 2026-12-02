class Solution {
    int dirs[4][2] = {{1,0}, {0,1}, {-1,0}, {0,-1}};
public:
    // int dfs(vector<vector<int>>& grid, int r, int c, vector<vector<bool>>& visited) {
    //     if (r < 0 || c < 0 || r == grid.size() || c == grid[0].size() || visited[r][c] || grid[r][c] == 0) return 0;
    //     int area = 1;
    //     visited[r][c] = true;
    //     for (auto& d : dirs) {
    //         area += dfs(grid, r + d[0], c + d[1], visited);
    //     }
    //     return area;
    // }
    // int maxAreaOfIsland(vector<vector<int>>& grid) {
    //     int ROWS = grid.size();
    //     int COLS = grid[0].size();
    //     vector<vector<bool>> visited(ROWS, vector<bool>(COLS, false));
    //     int area = 0;

    //     for (int r = 0; r < ROWS; ++r) {
    //         for (int c = 0; c < COLS; ++c) {
    //             if (grid[r][c] == 1 && !visited[r][c]) {
    //                 area = max(dfs(grid, r, c, visited), area);
    //             }
    //         }
    //     }
    //     return area;
    // }

    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int ROWS = grid.size();
        int COLS = grid[0].size();
        int area = 0;
        vector<vector<bool>> visited(ROWS, vector<bool>(COLS, false));

        for (int r = 0; r < ROWS; ++r) {
            for (int c = 0; c < COLS; ++c) {
                if (grid[r][c] == 1 && !visited[r][c]) {
                    area = max(bfs(grid, r, c, visited), area);
                }
            }
        }
        return area; 
    }

    int bfs(vector<vector<int>>& grid, int r, int c, vector<vector<bool>>& visited) {
        queue<pair<int, int>> q;
        int area = 1;
        q.push({r, c});
        visited[r][c] = true;

        while (!q.empty()) {
            auto node = q.front(); q.pop();
            int row = node.first; int col = node.second;
            for (auto& d : dirs) {
                int nr = row + d[0];
                int nc = col + d[1];
                if (nr < 0 || nc < 0 || nr >= grid.size() || nc >= grid[0].size() || visited[nr][nc] || grid[nr][nc] == 0) continue;
                q.push({nr, nc});
                visited[nr][nc] = true;
                ++area;
            }
        }
        return area;
    }
};
