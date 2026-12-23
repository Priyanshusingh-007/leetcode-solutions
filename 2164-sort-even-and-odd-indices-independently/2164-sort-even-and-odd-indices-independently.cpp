class Solution {
public:
    
    vector<int> sortEvenOdd(vector<int>& nums) {
        int temp;
        //odd ka case hai decreasing order me
        for(int i =1;i<nums.size();i+=2){
            for(int j=i+2;j<nums.size();j+=2){
                if(nums[i]<nums[j]){
                    temp=nums[i];
                    nums[i]=nums[j];
                    nums[j]=temp;
                }

            }
        }
        //even ka case asending order
        for(int i =0;i<nums.size();i+=2){
            for(int j=i+2;j<nums.size();j+=2){
                if(nums[i]>nums[j]){
                    temp=nums[i];
                    nums[i]=nums[j];
                    nums[j]=temp;
                }

            }
        }
        return nums;
    }
};