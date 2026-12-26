class Solution {
public:
    int finalValueAfterOperations(vector<string>& operations) {
        int x=0;
        int i=0;
        while(i<operations.size()){
            if(operations[i][1]=='+'){
                x++;
            }
            else{
                x--;
            }
            i++;
        }
        return x;
    }
};