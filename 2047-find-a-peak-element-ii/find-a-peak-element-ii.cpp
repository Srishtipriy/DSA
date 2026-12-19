class Solution {
public:
    //Agar koi bhi neighbour curr cell se greater hai, toh false return kar do.
    //greater neighbour nahi mila, toh true return kar do. == Wahi peak element h !!!

    bool Neighbour_greater_nhi_mila(vector<vector<int>>&mat, int row, int col){
        int n = mat.size();
        int m = mat[0].size();
        int dir[][2] = {{1,0}, {0,1}, {-1,0}, {0,-1}}; //2 cols h, rows ki no. compiler khud countkarega.
        for(int i=0; i<4; i++){
            int nrow = row + dir[i][0];
            int ncol = col + dir[i][1];  //2D array ki i-th row ka second element (index 1).
            if( nrow >= 0 && ncol >=0 && nrow < n && ncol < m && mat[nrow][ncol] > mat[row][col] ){
                return false;
            }
        }
        return true;
    }
    vector<int> findPeakGrid(vector<vector<int>>& mat) {
        int n = mat.size();
        int m = mat[0].size();
        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                if(Neighbour_greater_nhi_mila(mat, i, j )){
                    return {i, j};
                }
            }
        }
        return {-1,-1};
    }
};