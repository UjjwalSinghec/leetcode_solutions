class Solution {
public:
    int quickselect(vector<int>& nums,int low,int high,int k){
        while(low<=high){
            int pivot=nums[low+(high-low)/2];
            int i=low;
            int j=low;
            int l=high;

            while(j<=l){
                if(nums[j]<pivot){
                    swap(nums[i],nums[j]);
                    i++;
                    j++;
                }
                else if(nums[j]>pivot){
                    swap(nums[j],nums[l]);
                    l--;
                }
                else{
                    j++;
                }
            }

            int target=nums.size()-k;

            if(target<i){
                high=i-1;
            }
            else if(target>l){
                low=l+1;
            }
            else{
                return nums[target];
            }
        }
        return -1;
    }

    int findKthLargest(vector<int>& nums,int k){
        return quickselect(nums,0,nums.size()-1,k);
    }
};