class Solution {
public:
    void bfs(int n, int m, vector<vector<int>> &grid, vector<vector<int>> &ans, int &time){
        
        int delrow[] = {-1, 0, 1, 0};
        int delcol[] = {0, -1, 0, 1};
        queue<pair<int,int>> q;
        
        // Push all initially rotten oranges
        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {
                if(grid[i][j] == 2) {
                    q.push({i, j});
                }
            }
        }
        while(!q.empty()) {
            int size = q.size();
            bool flag = false;

            for(int k = 0; k < size; k++) {
                int r = q.front().first;
                int c = q.front().second;
                q.pop();

                for(int i = 0; i < 4; i++) {

                    int nrow = r + delrow[i];
                    int ncol = c + delcol[i];

                    if(nrow >= 0 && nrow < n && ncol >= 0 && ncol < m &&
                       grid[nrow][ncol] == 1 && ans[nrow][ncol] != 2) {

                        ans[nrow][ncol] = 2;
                        q.push({nrow, ncol});
                        flag = true;
                    }
                }
            }
            if(flag) {
                time++;
            }
        }
    }
    int orangesRotting(vector<vector<int>>& grid) {
       int n = grid.size();
       int m = grid[0].size();
       int time = 0;
       vector<vector<int>> ans = grid;
       bfs(n, m, grid, ans, time);

        // Check remaining fresh oranges if there in grid return -1 edge condition
        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {
                if(ans[i][j] == 1) {
                    return -1;
                }
            }
        }

    return time;
    }
};