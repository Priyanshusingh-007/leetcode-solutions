class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> counts;
        for (const auto& s : arr) {
            counts[s]++;
        }
        for (const auto& s : arr) {
            if (counts[s] == 1 && --k == 0) {
                return s;
            }
        }
        return "";
    }
};