class Solution {
public:
    void bfs(int row,int col, vector<vector<int>>& vis, vector<vector<int>>& grid, int &size){
        vis[row][col] = 1;
        queue<pair<int,int>> q;
        q.push({row,col});
        int n = grid.size();
        int m = grid[0].size();
        size = 1;

        while(!q.empty()){
            int r = q.front().first;
            int c = q.front().second;
            q.pop();

            for(int delrow = -1; delrow<=1; delrow++){
                for(int delcol = -1; delcol<=1; delcol++){

                    if(abs(delrow) + abs(delcol) == 1){

                        int nr = r + delrow;
                        int nc = c + delcol;

                        if(nr >= 0 && nr < n && nc >= 0 && nc < m
                        && grid[nr][nc] == 1 &&!vis[nr][nc] ){
                            vis[nr][nc] = 1;
                            size++;
                            q.push({nr, nc});
                        }
                    }
                }
            }
        }
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        int maxi = 0;

        vector<vector<int>> vis(n, vector<int>(m, 0 ));
        int cnt = 0;
        for(int row = 0; row<n; row++){
            for(int col =0; col<m; col++){
                if(!vis[row][col] && grid[row][col] == 1){
                    int sise = 0;
                    bfs(row, col, vis, grid, sise);
                    maxi = max(sise, maxi);
                }
            }
        }
        return maxi;
    }
};