class Solution {
public:
    int hammingWeight(uint32_t n) {
        // return popcount(n); (one solution)
        int c=0;
        int x=1;
        for (int i=0;i<32;i++){
            if(n&x) ++c;
            x<<=1;
        }
        return c;
    }
};
