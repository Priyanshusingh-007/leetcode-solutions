class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int j=0;
        for(int i=0;i<nums.size();i++){
            if (nums.empty()) return 0;
            if(i+1==nums.size()||nums[i]!=nums[i+1]){
                nums[j]=nums[i];
                j++;
            }
        }
        return j;

    }
};