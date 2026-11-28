class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int l = nums.size();

        unordered_map<long long,int> hash;

        for( int n :nums){
            hash[n]++;
        }
        vector<int> ans;
        for( auto x:hash){
            if( x.second > l/3){
                ans.push_back(x.first);

            }
        }
        return ans;
    }
};