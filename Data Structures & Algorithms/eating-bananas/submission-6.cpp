class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int low=1;
        int high=piles[0];
        for(int i=0;i<piles.size();i++){
            if(piles[i]>high){
                high=piles[i];
            }
        }
        long long ans=high;
        while(low<=high){
            int mid=low+((high-low)/2);
            long long hours=0;
            for(int i=0;i<piles.size();i++){
                hours+=(piles[i]+(long long)mid-1)/mid;
            }
            if(hours<=h){
                high=mid-1;
                ans=mid;
            }else{
                low=mid+1;
            }
        }
        return ans;
    }
};