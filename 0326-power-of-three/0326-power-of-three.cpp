class Solution {
public:
    bool isPowerOfThree(int n) {
        if (n<=0){
            return false;
        }
        long long i=1 ;
        int flag=1;
        while(i!=n){
            i=i*3;
            if(i>n){
                flag=0;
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