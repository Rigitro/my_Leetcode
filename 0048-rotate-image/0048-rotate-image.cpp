class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int n = matrix.size();
        int m = matrix[0].size();
        int temp;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(j<i){
                    temp = matrix[i][j];
                    matrix[i][j] = matrix[j][i];
                    matrix[j][i] = temp;
                }
            }
        }
        for(auto& row:matrix){
            reverse(row.begin(),row.end());
        }
    }
};