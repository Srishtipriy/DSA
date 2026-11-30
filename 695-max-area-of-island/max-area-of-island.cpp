class Solution {
public:
    void dfs(int r ,int c, vector<vector<int>>& grid, int &area){
        if(r < 0 || c < 0 || r >= grid.size() || c >= grid[0].size() || grid[r][c] == 0){
            return ;
        }

        grid[r][c] = 0;     //Yahan hum visited land ko water bana rahe hain
        area++;

        dfs(r+1, c, grid, area);
        dfs(r-1, c, grid, area);
        dfs(r, c+1, grid, area);
        dfs(r, c-1, grid, area);
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        int maxi = 0;

        for(int row = 0; row<n; row++){
            for(int col =0; col<m; col++){
                if(grid[row][col] == 1){
                    int size = 0;
                    dfs(row, col, grid, size);
                    maxi = max(size, maxi);
                }
            }
        }
        return maxi;
    }
};