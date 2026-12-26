class Solution {
public:
    int missingNumber(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int number=0;
        if(nums[0]!=0){
            return 0;
        }
        for(int i=1;i<nums.size();i++){
            if(nums[i-1]+1!=nums[i]){
                number=i;
                break;
            }
        }
        if(number!=0){
            return number;
        }
        return nums.size();
    }
};