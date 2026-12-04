class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int curr=-10001,max_sum=-10001;
        for(int i=0;i<nums.size();i++){
            curr=max(nums[i],curr+nums[i]);
            max_sum=max(curr,max_sum);
        }
        return max_sum;
    }
};
