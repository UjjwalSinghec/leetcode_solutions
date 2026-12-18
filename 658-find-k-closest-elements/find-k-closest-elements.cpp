class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
        int n=arr.size();
        vector<int> vec(k);
        if(x<arr[0]){
            for(int i=0;i<k;i++){
                vec[i]=arr[i];
            }
            return vec;
        }
        else if(x>arr[n-1]){
            for(int i=0;i<k;i++){
                vec[i]=arr[n-1];
                n--;
            }
            sort(vec.begin(),vec.end());
            return vec;
        }
        int low=0;
        int high=arr.size()-1;
        bool flag=false;
        int idx=0;
        int mid=-1;
        while(low<=high){
            mid=low+(high-low)/2;
            if(arr[mid]==x){
                flag=true;
                vec[idx]=arr[mid];
                idx++;
                break;
            }
            else if(arr[mid]>x){
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
        int lb=high;
        int ub=low;
        if(flag==true){
            lb=mid-1;
            ub=mid+1;
        }
            while(idx<k && lb>=0 && ub<=n-1){
                int d1= abs(x-arr[lb]);
                int d2= abs(x-arr[ub]);
                if(d1<=d2){
                    vec[idx]=arr[lb];
                    lb--;
                }
                else{
                    vec[idx]=arr[ub];
                    ub++;
                }
                idx++;
            }
            if(lb<0){
                while(idx<k){
                    vec[idx]=arr[ub];
                    ub++;
                    idx++;
                }
            }
            else if(ub>n-1){
                while(idx<k){
                    vec[idx]=arr[lb];
                    lb--;
                    idx++;
                }
            }
        sort(vec.begin(),vec.end());
        return vec;
    }
};