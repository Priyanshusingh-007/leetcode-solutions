class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        vector <int> a;
        a.insert(a.end(), nums.begin(), nums.end());
        a.insert(a.end(), nums.begin(), nums.end());
        return a;
        
    }
};