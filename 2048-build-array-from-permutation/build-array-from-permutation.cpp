class Solution {
public:
    vector<int> buildArray(vector<int>& nums) {
        vector<int> v;
        if(nums.size()==0){
            return v;
        }
        for(int i=0;i<nums.size();i++){
            v.push_back(nums[nums[i]]);
        }
        return v;
    }
};