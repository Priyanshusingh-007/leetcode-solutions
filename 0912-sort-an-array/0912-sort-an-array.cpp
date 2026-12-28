class Solution {
public:
    vector<int> merge(vector<int>& nums1, vector<int>& nums2) {
        int m = nums1.size();
        int n = nums2.size();
        vector<int> nums3(m + n); 
        int i = 0, j = 0, k = 0;

        while (i < m && j < n) {
            if (nums1[i] < nums2[j]) {
                nums3[k++] = nums1[i++];
            } else {
                nums3[k++] = nums2[j++];
            }
        }

        while (i < m) {
            nums3[k++] = nums1[i++];
        }

        while (j < n) {
            nums3[k++] = nums2[j++];
        }

        return nums3;
    }
    vector<int> mergesort(vector<int>& nums, int l, int r) {
        if (l == r) {
            return {nums[l]}; 
        }
        int mid = l + (r - l) / 2; 
        vector<int> num1 = mergesort(nums, l, mid);
        vector<int> num2 = mergesort(nums, mid + 1, r);
        return merge(num1, num2);
    }

    vector<int> sortArray(vector<int>& nums) {
        if (nums.empty()) return {};
        int l = 0;
        int r = nums.size() - 1;
        return mergesort(nums, l, r);
    }
};
