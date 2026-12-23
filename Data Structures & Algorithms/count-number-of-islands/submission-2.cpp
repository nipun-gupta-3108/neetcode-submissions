class Solution {
    int dr[4] = {-1, 0, 1, 0};
    int dc[4] = {0, -1, 0, 1};
public:
    void bfs(int r, int c, vector<vector<char>>& grid, vector<vector<bool>>& vis) {
        queue<pair<int, int>> q;
        vis[r][c] = true;
        q.push({r, c});
        
        while(!q.empty()) {
            auto [row, col] = q.front();
            q.pop();
            
            for(int i = 0; i < 4; i++) {
                int nr = row + dr[i];
                int nc = col + dc[i];

                if(nr >= 0 && nr < grid.size() && nc >= 0 && nc < grid[0].size() && grid[nr][nc] == '1' && !vis[nr][nc]) {
                    q.push({nr, nc});
                    vis[nr][nc] = true;
                }
            }
        }
    }

    int numIslands(vector<vector<char>>& grid) {
        int m = grid.size(), n = grid[0].size();

        vector<vector<bool>> vis(m, vector<bool>(n, false));
        int islands = 0;
        for(int row = 0; row < m; row++) {
            for(int col = 0; col < n; col++) {
                if(!vis[row][col] && grid[row][col] == '1') {
                    bfs(row, col, grid, vis);
                    islands++;
                }
            }
        }

        return islands;
    }
};
