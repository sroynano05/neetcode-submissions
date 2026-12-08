class Solution {
public:
    vector<int> countBits(int n) {
        vector<int>v;
        for(int i=0;i<=n;i++){
            int x=popcount((uint32_t)i);
            v.push_back(x);
        }
        return v;
    }
};
