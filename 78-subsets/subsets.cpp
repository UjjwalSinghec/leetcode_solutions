class Solution {
public:
    void subset(vector<int>& nums,vector<int> ans,int idx,vector<vector<int>>& finalans){
        if(idx==nums.size()){
            finalans.push_back(ans);
            return;
        }
        subset(nums,ans,idx+1,finalans);
        ans.push_back(nums[idx]);
        subset(nums,ans,idx+1,finalans);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int> ans;
        vector<vector<int>> v;
        subset(nums,ans,0,v);
        return v;
    }
};