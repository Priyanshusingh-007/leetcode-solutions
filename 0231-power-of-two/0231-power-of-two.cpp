class Solution {
public:
    bool isPowerOfTwo(int n) {
        long long i =2;
        int flag=1;
        if (n <= 0) return false;
        if (n==1)return true;
        while ( i != n){
           
            i = i*2;
            if (i >n){
                flag =0;
                break;
            }
        }
        if(flag){
            return true;
        }else{
            return false;
        }
    }
};