
class Solution {
public:
    int f(int i, int j, vector<vector<int>>& grid,
          vector<vector<int>>& dp){

        if(i == 0) return grid[0][j];

        if(dp[i][j] != -1) return dp[i][j];

        int mini = 1e9;

        for(int k = 0; k < grid.size(); k++){

            if(k != j){

                mini = min(mini, f(i-1, k, grid, dp));
            }
        }

        return dp[i][j] = grid[i][j] + mini;
    }

    int minFallingPathSum(vector<vector<int>>& grid) {

        int n = grid.size();

        vector<vector<int>> dp(n, vector<int>(n, -1));

        int ans = 1e9;

        for(int j = 0; j < n; j++){

            ans = min(ans, f(n-1, j, grid, dp));
        }

        return ans;
    }
};
