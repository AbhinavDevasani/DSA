class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        vector<vector<int>> temp(matrix.begin(),matrix.end());
        for(int i=0;i<matrix.size();i++){
            for(int j=0;j<matrix[0].size();j++){
                matrix[i][j]=temp[j][i];
            }
        }
        for(auto &i : matrix){
            reverse(i.begin(),i.end());
        }

        
        
    }
};