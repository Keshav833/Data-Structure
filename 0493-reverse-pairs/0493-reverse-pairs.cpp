class Solution {
public:
    int pairCount(vector<int>& nums, int l , int mid , int r){
        int j = mid+1;
        int count =0;
        for( int i =l ; i <=mid;i++){
            while( j <= r && (long long)nums[i] > 2LL * nums[j]){
                j++;
            }
            count+= j - (mid + 1);
        }
        return count;
    }
    void merge(vector<int>& nums, int l , int mid , int r){
        vector<int> ans;
        int i =l;
        int j = mid+1;
        
        while( i <= mid && j <= r){
            if( nums[i]<=nums[j] ){
                ans.push_back(nums[i++]);
            }else{
               
                ans.push_back(nums[j++]);
            }
        }
        while( i <= mid){
            ans.push_back(nums[i++]);
        }
        while( j <= r){
            ans.push_back(nums[j++]);
        }
        for( i =l; i <=r;i++){
            nums[i] = ans[i-l];
        }
        
    }
    int mergeSort(vector<int>& nums, int l , int r){
        if( l >= r) return 0;
        int mid = l+(r-l)/2;
        int left = mergeSort(nums,l ,mid);
        int right = mergeSort(nums,mid+1, r);
        int count  = pairCount(nums, l ,mid , r);
        merge(nums,l , mid , r);
        return count + left + right ;

    }
    int reversePairs(vector<int>& nums) {
      int count =  mergeSort(nums,0, nums.size()-1);
      return count;
    }
};