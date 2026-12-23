class Solution {
public:
    int oddCells(int m, int n, vector<vector<int>>& indices) {

        vector<vector<int>> matrix(m, vector<int>(n, 0));

        for(int i = 0; i < indices.size(); i++) {
            int r = indices[i][0];
            int c = indices[i][1];

            // Increment entire row
            for(int j = 0; j < n; j++) {
                matrix[r][j]++;
            }
            // Increment entire column
            for(int j = 0; j < m; j++) {
                matrix[j][c]++;
            }
        }
        
        int count = 0;
        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                if(matrix[i][j] % 2 != 0) {
                    count++;
                }
            }
        }
        return count;
    }
};