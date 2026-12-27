class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n=nums.size();
        vector<int> prefix(nums.size());
        prefix[0]=1;
        int p=nums[0];
        for(int i=1;i<n;i++){
            prefix[i]=p;
            p*=nums[i];
        }
        p=nums[n-1];
        for(int i=n-2;i>=0;i--){
            prefix[i]*=p;
            p*=nums[i];
        }
        return prefix;
    }
};