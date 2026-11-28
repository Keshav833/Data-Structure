class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int sum = nums[0];
        int maxsum=nums[0];
        int r = 1;
        while( r<nums.size()){
           sum = max(nums[r], sum + nums[r]);
           maxsum = max(maxsum , sum);
            r++;
        }

        return maxsum;
    }
};