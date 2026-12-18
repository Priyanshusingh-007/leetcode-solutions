class Solution {
public:
    void reverseString(vector<char>& s) {
        int n = s.size();   
        int i=0;
        char temp;
        while (i<(n-i-1)){
            temp = s[i];
            s[i]=s[n-i-1];
            s[n-i-1]=temp;
            i++;


        }
    }
};