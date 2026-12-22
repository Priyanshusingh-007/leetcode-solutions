class Solution {
public:
    int minDeletion(string s, int k) {
        int hash[26]={0};
        int count=0;
        int del=0;
        for(int i=0;s[i]!='\0';i++){
            hash[s[i]-'a']+=1;
            }
        for(int i=0;i<26;i++){
            if (hash[i]!=0){
                count+=1;
            }
        }
        std::sort(hash, hash + 26);
        int element =count - k;
        

        for(int i=0;i<26;i++){
            if (element>0){

                if (hash[i]!=0){
                    del+=hash[i];
                    element--;
                }
            }else{
                return del;
            }
        }
        return del;

    
        
    }

        
        
    
};