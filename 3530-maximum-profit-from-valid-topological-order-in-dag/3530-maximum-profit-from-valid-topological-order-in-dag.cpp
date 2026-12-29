#include <vector>
#include <algorithm>
#include <climits>

using namespace std;

class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int> prereq(n, 0);
        for (const auto& edge : edges) {
            int u = edge[0];
            int v = edge[1];
            prereq[v] |= (1 << u);
        }

        int total_states = 1 << n;

        vector<int> dp(total_states, INT_MIN);
        dp[0] = 0;

        for (int mask = 0; mask < total_states; ++mask) {
            if (dp[mask] == INT_MIN) {
                continue;
            }

            int pos = __builtin_popcount(mask) + 1;

            for (int v = 0; v < n; ++v) {
                if (!(mask & (1 << v)) && (mask & prereq[v]) == prereq[v]) {
                    int next_mask = mask | (1 << v);
                    dp[next_mask] = max(dp[next_mask], dp[mask] + score[v] * pos);
                }
            }
        }

        return dp[total_states - 1];
    }
};
