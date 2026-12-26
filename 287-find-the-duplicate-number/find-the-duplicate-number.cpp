class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        vector<int> check(nums.size(),0);
        int n=nums.size();
        int i=0;
        int duplicate=0;
        while(i<n){
            int a=nums[i];
            if(check[a-1]==0){
                check[a-1]+=1;
                i++;
            }
            else if(check[a-1]>0){
                duplicate=a;
                break;
            }
        }
        return duplicate;
    }
};