class Solution {
public:
    void bfs(int r, int c, int n, int m, vector<vector<int>> &image, int inicolor, int ncolor, vector<vector<int>> &ans){
        ans[r][c] = ncolor;
        int delrow[] = {-1, 0, 1, 0};
        int delcol[] = {0, -1, 0, 1};
        queue<pair<int,int>> q;
        q.push({r, c});

        while(!q.empty()){
            int r = q.front().first;
            int c = q.front().second;
            q.pop();

            for(int i=0; i<4; i++){
                int nrow = r + delrow[i];
                int ncol = c + delcol[i];
                if(nrow >=0 && nrow <n && ncol >=0 && ncol <m 
                    && image[nrow][ncol] == inicolor && ans[nrow][ncol] != ncolor){

                        ans[nrow][ncol] = ncolor;
                        q.push({nrow, ncol});
                }
            }
        }
    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int ncolor) {
        int inicolor = image[sr][sc];
        int n = image.size();
        int m = image[0].size();
        vector<vector<int>> ans = image;

        // if(inicolor == ncolor) {         optional h 
        //     return ans;
        // }

        bfs(sr, sc, n, m, image, inicolor, ncolor, ans);
        return ans;
    }
};