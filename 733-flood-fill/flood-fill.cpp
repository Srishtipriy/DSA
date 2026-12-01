class Solution {
public:
    void dfs(int r, int c, int inicolor, vector<vector<int>> &image, int ncolor, vector<vector<int>> &ans ){
        ans[r][c] = ncolor;
        int n = image.size();
        int m = image[0].size();
        int delrow[] = {-1, 0, 1, 0};
        int delcol[] = {0, -1, 0, 1};

        for(int i=0; i<4; i++){
            int nrow = r + delrow[i];
            int ncol = c + delcol[i];
            if(nrow >= 0 && nrow < n && ncol >=0 && ncol < m && ans[nrow][ncol] != ncolor && image[nrow][ncol] == inicolor){
                dfs(nrow, ncol, inicolor, image, ncolor, ans);
            }
        }
    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int ncolor) {
        int inicolor = image[sr][sc];
        
        vector<vector<int>> ans = image;
        dfs(sr, sc, inicolor, image, ncolor, ans);

        return ans;
    }
};