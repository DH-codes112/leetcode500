// class Solution {
// public:
//     int findCenter(vector<vector<int>>& edges) {
//         int n = 0;
//         for (auto& e : edges) {
//             n = max({n, e[1], e[0]});
//         }
//         vector<vector<int>> mat(n, vector<int>(n, 0));
//         for (auto& e : edges) {
//             mat[e[0] - 1][e[1] - 1] = 1;
//             mat[e[1] - 1][e[0] - 1] = 1;
//         }
//         for (int i = 0; i < n; i++) {
//             mat[i][i] = 1;
//         }
//         for (int i = 0; i < n; i++) {
//             bool flag = true;
//             for (int j = 0; j < n; j++) {
//                 if (mat[i][j] == 0) {
//                     flag = false;
//                 }
//             }
//             if (flag)
//                 return i + 1;
//         }
//         return -1;
//     }
// };
class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int a=edges[0][0],b=edges[0][1];
        if(a==edges[1][0] || a==edges[1][1]) return a;
        return b;
    }
};    