class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int row=matrix.size();
        int c=matrix[0].size();
        int s=0;
        int r=0;
        int e=c-1;
        int mid;
        while(s <= e && r < row){
            mid=s+((e-s)/2);
            if(matrix[r][s] >= target && matrix[r][e]<=target){
                if(matrix[r][mid]==target){
                    return true;
                }else if(matrix[r][mid]>target){
                    s=mid+1;
                   // continue;
                }else if(matrix[r][mid]<target){
                    e=mid-1;
                    //continue;
                }
            }else{
                r++;
                continue;
            }
        }
        return false;
    }
};
