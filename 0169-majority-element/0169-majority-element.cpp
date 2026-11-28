class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int l = nums.size();

        unordered_map<long long,int> hash;

        for( int n :nums){
            hash[n]++;
        }
        for( auto x:hash){
            if( x.second > l/2){
                return x.first;
            }
        }
        return -1;
    }
};