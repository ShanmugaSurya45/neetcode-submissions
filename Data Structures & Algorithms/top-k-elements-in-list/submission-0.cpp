class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> count;
        vector<int>fk;                                          // stores the frequent no.
        for(int i=0;i<nums.size();i++){
            count[nums[i]]++;
            if(k!=0&&count[nums[i]]>1){
                fk.push_back(nums[i]);
                k--;
            }
        }
        return fk;
    }
};
