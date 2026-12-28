class Solution {
public:
    int partition(vector<int>& nums, int l, int h) {
        int pivot = nums[h];
        int p = l;
        for (int i = l; i < h; i++) {
            if (nums[i] < pivot) {
                swap(nums[i], nums[p]);
                p++;
            }
        }
        swap(nums[p], nums[h]);
        return p;
    }

    void quickSort(vector<int>& nums, int l, int h) {
        if (l < h) {
            int p = partition(nums, l, h);
            quickSort(nums, l, p - 1);
            quickSort(nums, p + 1, h);
        }
    }

    void sortColors(vector<int>& nums) {
        quickSort(nums, 0, nums.size() - 1);
    }
};
