class Solution {
public:
    int climbStairs(int n,vector<int>&dp) {
        //brute force alogrithm
        if (n < 0){
            return 0;
        }
        if (n==0){
            return 1;
        }
        if(dp[n]!=-1){
            return dp[n];
        }
        int one_step=climbStairs(n-1,dp);
        int two_step=climbStairs(n-2,dp);
        return dp[n]=one_step+two_step;
    
    }
    int climbStairs(int n){
        vector<int> dp(n + 1, -1);

        return climbStairs(n, dp);
    }
};