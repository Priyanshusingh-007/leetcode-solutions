class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
       vector<vector<int>> res;
       
        std::sort(nums.begin(), nums.end());
        for( int k=0;k<nums.size();k++){
            int i=k+1;
            int j=nums.size()-1;
            if(k>0 && nums[k]==nums[k-1]){
                continue;
            }
            int target=(0-nums[k]);
                    

            while(i<j){
                if (nums[i]==target-nums[j]){
                
                    res.push_back({nums[k], nums[i], nums[j]});
                    
                    while (i < j && nums[i] == nums[i + 1]) i++;
                    while (i < j && nums[j] == nums[j - 1]) j--;
                    
                    i++;
                    j--;
                }else if (nums[i]>target-nums[j]){
                    j--;
                }else{
                    i++;
                }

            }

        }
        return res;
        
    }
};