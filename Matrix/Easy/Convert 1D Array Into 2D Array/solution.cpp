class Solution {
public:
    vector<vector<int>> construct2DArray(vector<int>& original, int m, int n) {
        vector<vector<int>> mat(m,vector<int>(n));
        if(original.size()!=m*n) return {};
        for(int i=0;i<m*n;i++){
            mat[i/n][i%n]=original[i];
        }
        return mat;
    }
};