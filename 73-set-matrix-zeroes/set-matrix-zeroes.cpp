class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
    int row = -1 ;
    int col = -1 ;
    int isfirst = 0;
    int n = matrix.size();
    int m = matrix[0].size();
    for(int i = 0 ; i < n ; i++){
        for(int j = 0 ; j < m ; j++){
            if(matrix[i][j] == 0 && isfirst == 0){
                row = i;
                col = j;
                isfirst++;
            }
            if(matrix[i][j] == 0){
                matrix[row][j] = 0;
                matrix[i][col] = 0;
            }
        }
    }

    if(isfirst == 0) return;

    for(int i = 0 ; i < n ; i++){
        if(matrix[i][col] == 0 && i != row){
            for(int j = 0 ; j < m ; j++){
                matrix[i][j] = 0;
            }
        }
    }
    for(int j = 0 ; j < m ; j++){
        if(matrix[row][j] == 0 && j != col){
            for(int k = 0 ; k < n ; k++){
                matrix[k][j] = 0;
            }
        }
    }
    for(int i = 0 ; i < n ; i++){
        matrix[i][col] = 0;
    } 
    for(int j = 0 ; j < m ; j++){
        matrix[row][j] = 0;
    }
    }
};