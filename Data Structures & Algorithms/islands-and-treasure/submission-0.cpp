class Solution {
public:
int INF = 2147483647;
void bfs(int n, int m, int i, int j, vector<vector<int>>&grid, vector<vector<int>>&vis){
        queue<pair<int, pair<int, int>>>q;
        q.push({0,{i,j}});
        int row[] = {-1, +1, 0, 0};
        int col[] = {0, 0, +1, -1}; 
        vis[i][j] = 1;
        while(!q.empty())
        {
            auto node = q.front();
            i = node.second.first;
            j = node.second.second;
            q.pop();
            for(int k = 0; k<4; k++){
                int nrow = i+row[k];
                int ncol = j+col[k];
                if(nrow>=0 && nrow<n && ncol>=0 && ncol<m && grid[nrow][ncol]!=-1 && grid[nrow][ncol]>node.first+1){
                    grid[nrow][ncol] = node.first+1;
                    q.push({node.first+1, {nrow, ncol}});
                }
            }
        }
    }
    void islandsAndTreasure(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<int>> vis(n, vector<int>(m,0));
        int cnt = 0;
        for(int i = 0; i<n; i++){
            for(int j = 0; j<m; j++){
                if(!vis[i][j] && grid[i][j]==0){
                    bfs(n,m,i,j,grid,vis);
                }
            }
}
    }
};



