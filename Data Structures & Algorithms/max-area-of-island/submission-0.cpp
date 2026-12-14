class Solution {
public:
int bfs(int n, int m, int i, int j, vector<vector<int>>&grid, vector<vector<int>>&vis){
        queue<pair<int, int>>q;
        q.push({i,j});
        int cnt = 0;
        int row[] = {-1, +1, 0, 0};
        int col[] = {0, 0, +1, -1}; 
        vis[i][j] = 1;
        while(!q.empty())
        {
            auto [i,j] = q.front();
            cnt++;
            q.pop();
            for(int k = 0; k<4; k++){
                int nrow = i+row[k];
                int ncol = j+col[k];
                if(nrow>=0 && nrow<n && ncol>=0 && ncol<m && 
                !vis[nrow][ncol] && grid[nrow][ncol]==1){
                    vis[nrow][ncol] = 1;
                    q.push({nrow, ncol});
                }
            }
        }
        return cnt;
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<int>> vis(n, vector<int>(m,0));
        int cnt = 0;
        for(int i = 0; i<n; i++){
            for(int j = 0; j<m; j++){
                if(!vis[i][j] && grid[i][j]==1){
                    cnt = max(cnt, bfs(n,m,i,j,grid,vis));
                }
            }
        }
        return cnt;
    }
};




