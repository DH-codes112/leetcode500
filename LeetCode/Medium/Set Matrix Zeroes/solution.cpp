class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        vector<vector<int>> copy=matrix;
        int n=matrix.size();
        int m=matrix[0].size();
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(matrix[i][j]==0){
                    for(int k=0;k<n;k++){
                        copy[k][j]=0;
                    }
                    for(int l=0;l<m;l++){
                        copy[i][l]=0;
                    }
                }
            }
        }
        matrix = copy;
    }
};