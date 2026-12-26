class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int n=nums.size();
        int i=0;
        int duplicate=0;
        while(i<n){
            int a=nums[i];
            if(nums[a]==nums[i]){
                return nums[i];
            }
            else{
                swap(nums[i],nums[a]);
            }
        }
        return 100000;
    }
};