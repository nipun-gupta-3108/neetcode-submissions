class Solution {
    int m, n;
    int dr[4] = {-1, 0, 1, 0};
    int dc[4] = {0, -1, 0, 1};
    vector<vector<char>> b;
    vector<vector<bool>> vis;
    string w;
public:
    bool dfs(int r, int c, int i) {
        if(i == w.size()) return true;

        if(r < 0 || c < 0 || r >= m || c >= n || vis[r][c] || b[r][c] != w[i]) return false;

        vis[r][c] = true;
        
        bool res = false;
        for(int j = 0; j < 4; j++) {
            int nr = r + dr[j];
            int nc = c + dc[j];

            res = res || dfs(nr, nc, i + 1);
        }

        vis[r][c] = false;

        return res;
    }

    bool exist(vector<vector<char>>& board, string word) {
        b = board, w = word;
        m = b.size(), n = b[0].size();
        vis.resize(m, vector<bool>(n, false));

        for(int r = 0; r < m; r++) {
            for(int c = 0; c < n; c++) {
                if(dfs(r, c, 0)) return true;
            }
        }

        return false;
    }
};
