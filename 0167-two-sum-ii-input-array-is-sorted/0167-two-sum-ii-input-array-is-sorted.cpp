class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int i=0,j=numbers.size()-1;

        while(i<j){
            if (numbers[i]==target-numbers[j]){
                return {i+1,j+1};
            }else if (numbers[i]>target-numbers[j]){
                j--;
            }else{
                i++;
            }

        }
        return{i,j};
        
    }
};