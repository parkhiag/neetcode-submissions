class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        queue<pair<int,int>> q;

        for (int i=0; i<m; i++) {
            for (int j=0; j<n; j++) {
                if (grid[i][j]==0) {
                    q.push({i,j});
                }
            }
        }
        vector<int> dr{-1,0,1,0};
        vector<int> dc{0,1,0,-1};

        while (!q.empty()) {
            auto [r,c] = q.front();
            q.pop();
            for (int k=0; k<4; k++) {
                int nr = r + dr[k];
                int nc = c + dc[k];
                if (nr>=0 && nc>=0 && nr<m && nc<n) {
                    if (grid[nr][nc]==-1) continue;
                    else if (grid[nr][nc]!=INT_MAX) continue;
                    grid[nr][nc]=grid[r][c]+1;
                    q.push({nr,nc});
                }
            }
        }
        return;
    }
};
