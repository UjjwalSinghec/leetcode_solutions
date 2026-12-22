class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int row=matrix.size();
        int coll=matrix[0].size();
        int low=0;
        int high=row-1;
        int mid=0;
        while(low<=high){
            mid=low+(high-low)/2;
            if(matrix[mid][0]==target){
                return true;
            }
            if(matrix[mid][0]<target && matrix[mid][coll-1]>=target){
                break;
            }
            else if(matrix[mid][0]<target){
                low=mid+1;
            }
            else{
                high=mid-1;
            }
        }
        int low2=0;
        int high2=coll-1;
        while(low2<=high2){
            int mid2=low2+(high2-low2)/2;
            if(matrix[mid][mid2]==target){
                return true;
            }
            else if(matrix[mid][mid2]>target){
                high2=mid2-1;
            }
            else {
                low2=mid2+1;
            }
        }
        return false;
    }
};