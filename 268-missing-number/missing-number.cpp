class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n=nums.size();
        int i=0;
        while(i<n){
            int a=nums[i];
            if(a==n){
                i++;
            }
            else if(a!=i){
                swap(nums[i],nums[a]);
            }
            if(a==i){
                i++;
            }
        }
        for(int i=0;i<n;i++){
            if(nums[i]!=i){
                return i;
            }
        }
        return nums.size();
    }
};