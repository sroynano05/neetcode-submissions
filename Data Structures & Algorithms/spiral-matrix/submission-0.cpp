class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        vector<int>v;
        int n=matrix.size();
        int m=matrix[0].size();
        int r_m=0;
        int r_n=0;
        int o=m*n;
        int j=0,k=0;
        for(int i=0;i<o;){
                while(j<m&&i<o){
                    v.push_back(matrix[k][j]);
                    j++;
                    i++;
                }
                j--;
                k++;
                r_n++;
                while(k<n&&i<o){
                    v.push_back(matrix[k][j]);
                    k++;
                    i++;
                }
                k--;
                j--;
                m--;
                while(j>=r_m&&i<o){
                    v.push_back(matrix[k][j]);
                    i++;
                    j--;
                }
                k--;
                n--;
                j++;
                while(k>=r_n&&i<o){
                    v.push_back(matrix[k][j]);
                    i++;
                    k--;
                }
                j++;
                k++;
                r_m++;
        }
        return v;
    }
};
