class Solution {
public:
    double solve(int i, int j, int poured, vector<vector<double>>& dp) {

        if (j < 0 || j > i)
            return 0.0;

        if (i == 0 && j == 0)
            return poured;

        if (dp[i][j] != -1.0)
            return dp[i][j];

        double left = solve(i - 1, j - 1, poured, dp);
        double right = solve(i - 1, j, poured, dp);

        double ans = max(0.0, left - 1.0) / 2.0
                   + max(0.0, right - 1.0) / 2.0;

        return dp[i][j] = ans;
    }

    double champagneTower(int poured, int query_row, int query_glass) {

        vector<vector<double>> dp(query_row + 1, vector<double>(query_row + 1, -1.0));

        return min(1.0, solve(query_row, query_glass, poured, dp));
    }
};