class Solution {
public:
    bool check(int mid,vector<int>& piles, int h){
        long long count=0;
        int n=piles.size();
        for(int i=0;i<n;i++){
            if(mid>=piles[i]){
                count++;
            }
            else if(piles[i]%mid==0){
                count=count+ (piles[i]/mid);
            }
            else{
                count+= (piles[i]/mid +1);
            }
        }
        if(count<=h){
            return true;
        }
        return false;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int n=piles.size();
        int max=INT_MIN;
        int min=INT_MAX;
        for(int i=0;i<n;i++){
            if(max<piles[i]){
                max=piles[i];
            }
            if(min>piles[i]){
                min=piles[i];
            }
        }
        int low=1;
        int high=max;
        int k=max;
        while(low<=high){
            int mid=low+(high-low)/2;
            if(check(mid,piles,h)){
                k=mid;
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
        return k;
    }
};