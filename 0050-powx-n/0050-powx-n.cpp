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
        }
        else{
            n*=(-1);
            int new_n= (n%16);
            n/=16;
            for (int j=0;j< new_n;j++){
                res*=(1.0/x);
            }
        
            for (int i =0;i<n;i++){
                res*=(1.0/x)*(1.0/x)*(1.0/x)*(1.0/x)*(1.0/x)*(1.0/x)*(1.0/x)*(1.0/x);
                res*=(1.0/x)*(1.0/x)*(1.0/x)*(1.0/x)*(1.0/x)*(1.0/x)*(1.0/x)*(1.0/x);
            }

        }
        return res;   
        }
        
    
};