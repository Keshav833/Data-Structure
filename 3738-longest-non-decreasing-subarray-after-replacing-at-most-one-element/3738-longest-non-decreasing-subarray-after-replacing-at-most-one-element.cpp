class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        vector<int> prefix(nums.size(),1);
        vector<int> sufix(nums.size(),1);
        // int sum=0;
        
        for(int i =1; i < nums.size();i++ ){
            if(nums[i]>=nums[i-1]){
                prefix[i] = prefix[i-1] + 1;
                // continue;
            }
            
        }
        
        for( int i =nums.size()-2;i>=0;i--){
            if( nums[i]<=nums[i+1]){
                sufix[i]=sufix[i+1] +1;
            }
        }
        int ans = 1;
        for( int i =0;i < nums.size();i++){

            if( i > 0){
                ans = max(ans, prefix[i-1] + 1);
            }

            if( i +1 <n ){
                ans = max(ans, sufix[i+1]+1);
            }

            if( i > 0 && i +1 < n && nums[i-1] <=nums[i+1]){
                ans = max(ans, prefix[i-1] +1 + sufix[i+1]);
            }

        }
        return ans;



    }
};