class Solution {
public:
    int numTrees(int n) {
        // dp[i] = number of unique BSTs with i nodes
        vector<int> dp(n + 1, 0);
        dp[0] = 1;  // empty tree
        dp[1] = 1;

        for (int nodes = 2; nodes <= n; nodes++) {
            // pick each value as the root: (root - 1) nodes go left, (nodes - root) go right
            for (int root = 1; root <= nodes; root++) {
                dp[nodes] += dp[root - 1] * dp[nodes - root];
            }
        }
        return dp[n];
    }
};