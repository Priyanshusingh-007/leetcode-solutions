class Solution {
public:
    double myPow(long double x, long long n) {
        long double res=1;
        if((x==1)||(n==0)){
            return 1;
        }
        
        
        if(n>0){
            int new_n= (n%16);
            n/=16;
            for (int j=0;j<new_n;j++){
                res*=x;
            }
            for (int i =0;i<n;i++){
                res*=x*x*x*x*x*x*x*x;
                res*=x*x*x*x*x*x*x*x;
            }
            return res;
        }
        else{
            n*=(-1);
            int new_n= (n%16);
            n/=16;
            for (int j=0;j<new_n;j++){
                res*=x;
            }
            for (int i =0;i<n;i++){
                res*=x*x*x*x*x*x*x*x;
                res*=x*x*x*x*x*x*x*x;
            }
            return 1.0/res;

        }
          
        }
        
    
};