class Solution {
public:
    int findDuplicate(vector<int>& nums) {
         int sum=0;
         int maxe=0;
         int len=nums.size();
         for(int i=0;i<len;i++){
            sum=sum+nums[i];
            maxe=max(maxe,nums[i]);
         }
         int ms=0;
         for(int i=1;i<=maxe;i++){
            ms=i+ms;
         }
         return ((sum-ms)/(len-maxe));
    }
};
