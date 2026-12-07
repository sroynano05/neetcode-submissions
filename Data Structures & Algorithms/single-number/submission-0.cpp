class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int dig=0;
        for(int i=0;i<nums.size();i++){
            dig=dig^nums[i];
        }
        return dig;
    }
};
