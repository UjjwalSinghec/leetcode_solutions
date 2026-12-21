class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        vector<int> v;
        int n=nums.size();
        if(n==0){
            return v;
        }
        int sum=0;
        for(int i=0;i<n;i++){
            sum+=nums[i];
            v.push_back(sum);
        }
        return v;
    }
};