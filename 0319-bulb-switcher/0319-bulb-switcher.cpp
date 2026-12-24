class Solution {
public:
    int bulbSwitch(int n) {
        vector<bool> bulb(n+1, true);
        int i=2,count=n;
        if(n==0) return 0;
        else if(n==1) return 1;

        for(int i=1; i*i<=n; i++){
            count--;
        }
        return n-count;
    }
};