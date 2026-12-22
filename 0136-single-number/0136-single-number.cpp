class Solution {
public:
    int value=0;
    int singleNumber(vector<int>& nums) {
        for (int i=0;i< (nums.size());i++){
            value^=nums[i];
        }
        return value;

        
    }
};