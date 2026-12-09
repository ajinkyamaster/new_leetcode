class Solution {
public:
    int f(vector<int>& values, int i, int state, vector<vector<int>>& dp) {
        if (state == 2) return 0;          // Both elements picked
        if (i < 0) return -1e9;            

        if (dp[i][state] != -1) return dp[i][state];

        int nottake = f(values, i - 1, state, dp);
        int take = (state == 0)
            ? (values[i] - i) + f(values, i - 1, 1, dp)   // Pick j (right element)
            : (values[i] + i) + f(values, i - 1, 2, dp);  // Pick i (left element)

        return dp[i][state] = max(take, nottake);
    }

    int maxScoreSightseeingPair(vector<int>& values) {
        // int n = values.size();
        // vector<vector<int>> dp(n, vector<int>(2, -1));
        // return f(values, n - 1, 0, dp);

        int maxLeft = values[0] + 0;
        int maxScore = 0;

        for (int j = 1; j < values.size(); ++j) {
            maxScore = max(maxScore, maxLeft + values[j] - j);
            maxLeft = max(maxLeft, values[j] + j);
        }

        return maxScore;
    }
};