class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int j = nums.size() - 1;
        int count = 0;
        int i = 0;

        while (i <= j) {
            if (nums[i] == val) {
                if (nums[i] != nums[j]) {
                    nums[i] = nums[j]; 
                    i++;               
                    j--;
                    count++;
                } else {
                    j--; 
                    count++;
                }
            } else {
                i++; 
            }
        }
        
        return nums.size() - count;
    }
};