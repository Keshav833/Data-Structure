class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> map;
        int n = nums.size();
        for( int i =0; i <n;i++){
            map[nums[i]] = i;
        }

        for(int i=0; i < n;i++){
            int x = target - nums[i];
            if(map.find(x) != map.end() && i != map[x] ){
                return {i,map[x]};
            }

        }
        return {-1,-1};
    }
};