class Solution {
public:
    int f(vector<vector<int>>& pairs, int i, int prev,
          vector<vector<int>>& dp) {

        if(i == pairs.size()) return 0;

        if(dp[i][prev + 1] != -1)
            return dp[i][prev + 1];

        int take = 0;

        if(prev == -1 || pairs[i][0] > pairs[prev][1]) {
            take = 1 + f(pairs, i+1, i, dp);
        }

        int nottake = f(pairs, i+1, prev, dp);

        return dp[i][prev + 1] = max(take, nottake);
    }

    int findLongestChain(vector<vector<int>>& pairs) {

        sort(pairs.begin(), pairs.end());

        int n = pairs.size();

        vector<vector<int>> dp(n, vector<int>(n+1, -1));

        return f(pairs, 0, -1, dp);
    }
};