class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int prev=0;
        int i=0;
        for(;i<nums.size();i++){
            prev=prev^i^nums[i];
        }
        prev^=i;
        return prev;
    }
};
