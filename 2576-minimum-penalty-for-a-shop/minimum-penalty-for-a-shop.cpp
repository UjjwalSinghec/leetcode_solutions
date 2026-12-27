class Solution {
public:
    int bestClosingTime(string customers) {
        int n=customers.length();
        vector<int> penalty(n+1,0);
        if(n==0){
            return 0;
        }
        int noy=0;
        for(int i=0;i<n;i++){
            if(customers[i]=='Y'){
                noy++;
            }
        }
        penalty[0]=noy;
        for(int i=0;i<n;i++){
            penalty[i+1]=penalty[i];
            if(customers[i]=='Y'){
                penalty[i+1]--;
            }
            else{
                penalty[i+1]++;
            }
        }
        int p=INT_MAX;
        int ans=0;
        for(int i=0;i<penalty.size();i++){
            if(penalty[i]<p){
                p=penalty[i];
                ans=i;
            }
        }
        return ans;
    }
};