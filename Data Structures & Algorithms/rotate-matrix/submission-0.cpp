class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int m=matrix.size();
        int n=matrix[0].size();
        vector<int>v;
        for(int i=m-1;i>=0;i--){
            for(int j=0;j<n;j++){
                v.push_back(matrix[i][j]);
            }
            
        }
        int k=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                matrix[j][i]=v[k];
                k++;
            }
        }
    }
};
