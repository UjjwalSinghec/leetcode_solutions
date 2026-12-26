class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        vector<int> vec(nums.size(),0);
        for(int i=0;i<nums.size();i++){
            int a=nums[i];
            if(vec[a-1]==0){
                vec[a-1]=1;
            }
            else{
                continue;
            }
        }
        vector<int> ans;
        for(int i=0;i<vec.size();i++){
            if(vec[i]==0){
                ans.push_back(i+1);
            }
        }
        return ans;
    }
};