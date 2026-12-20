class Solution {
public:
    double myPow(double x, int n) {
        double ans=0.00;
        if(n==0){
            return 1;
        }
        if(n==1){
            return x;
        }
        if(n%2==0 && n>0){
            ans=myPow(x,n/2);
            return ans*ans;
        }
        if(n%2==0 && n<0){
            ans=myPow(x,-(long long)(n)/2);
            return (1/(ans*ans));
        }
        if(n%2!=0 && n>0){
            ans=myPow(x,n/2);
        return x*ans*ans;
        }
        if(n%2!=0 && n<0){
            ans=myPow(x,(long long)-n/2);
        }
        return (1/(ans*ans*x));
    }
};