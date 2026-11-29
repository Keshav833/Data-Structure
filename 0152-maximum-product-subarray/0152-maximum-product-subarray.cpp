class Solution {
public:
    int maxProduct(vector<int>& nums) {
         int maxsum = nums[0];
         for(int i =0; i < nums.size();i++){

            int sum = nums[i];
            maxsum = max(sum , maxsum);
           for( int j =i+1 ; j < nums.size();j++){
             sum *=nums[j];
             maxsum = max(sum , maxsum);
           }
            maxsum = max(sum , maxsum);
        //    if( )
         }
         return maxsum;
    }

};