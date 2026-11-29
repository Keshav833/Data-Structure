class Solution {
public:
    void sortColors(vector<int>& nums) {
      int one = 0;
      int two = 0;
      int three = 0;
      for( int i :nums)  {
        if( i==0) one++;
        else if( i==1) two ++;
        else if( i ==2) three++;

      }
      int i =0;
        while( one > 0 ){
            nums[i]=0;
            i++;
            one--;
        }
        while( two > 0 ){
            nums[i]=1;
            i++;
            two--;
        }
        while( three > 0 ){
            nums[i]=2;
            i++;
            three--;
        }
      
    
    }
};