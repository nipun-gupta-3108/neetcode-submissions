class Solution {
    int dr[4] = {-1, 0, 1, 0};
    int dc[4] = {0, -1, 0, 1};
public:
    void bfs(int r, int c, vector<vector<char>>& grid) {
        queue<pair<int, int>> q;
        grid[r][c] = '0';
        q.push({r, c});
        
        while(!q.empty()) {
            auto [row, col] = q.front();
            q.pop();
            
            for(int i = 0; i < 4; i++) {
                int nr = row + dr[i];
                int nc = col + dc[i];

                if(nr >= 0 && nr < grid.size() && nc >= 0 && nc < grid[0].size() && grid[nr][nc] == '1') {
                    q.push({nr, nc});
                    grid[nr][nc] = '0';
                }
            }
        }
    }

    int numIslands(vector<vector<char>>& grid) {
        int m = grid.size(), n = grid[0].size();

        int islands = 0;
        for(int row = 0; row < m; row++) {
            for(int col = 0; col < n; col++) {
                if(grid[row][col] == '1') {
                    bfs(row, col, grid);
                    islands++;
                }
            }
        }

        return islands;
    }
};
