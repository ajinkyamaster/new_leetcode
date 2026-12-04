class Solution {
public:
    int f(vector<string>& strs, int m, int n, int i,
          vector<vector<vector<int>>>& dp) {

        if (i < 0)
            return 0;

        if (dp[m][n][i] != -1)
            return dp[m][n][i];

        int nottake = f(strs, m, n, i - 1, dp);

        int zeros = 0, ones = 0;

        for (char c : strs[i]) {
            if (c == '0') zeros++;
            else ones++;
        }

        int take = 0;

        if (zeros <= m && ones <= n) {
            take = 1 + f(strs, m - zeros, n - ones, i - 1, dp);
        }

        return dp[m][n][i] = max(take, nottake);
    }

    int findMaxForm(vector<string>& strs, int m, int n) {

        int size = strs.size();

        vector<vector<vector<int>>> dp(m + 1, vector<vector<int>>(n + 1, vector<int>(size, -1)));

        return f(strs, m, n, size - 1, dp);
    }
};