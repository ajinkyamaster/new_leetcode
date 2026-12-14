class Solution {
public:
    const int MOD = 1e9 + 7;

    int f(int m, int n, int move, int i, int j, vector<vector<vector<int>>> &dp){

        if(i>=m || i<0 || j>=n || j<0) return 1;

        if(move==0) return 0;

        if(dp[i][j][move] != -1) return dp[i][j][move];

        int drow[] = {-1, 0, 1, 0};
        int dcol[] = {0, 1, 0, -1};
         
        int ways = 0;

        for(int k=0;k<4;k++){
            int r = i+ drow[k];
            int c = j + dcol[k];

            ways= (ways + f(m, n, move-1, r, c, dp)) % MOD;
        }

        return dp[i][j][move] = ways;

    }

    int findPaths(int m, int n, int maxMove, int startRow, int startColumn) {

         vector<vector<vector<int>>> dp(
            m, vector<vector<int>>(
                n, vector<int>(maxMove + 1, -1)
            )
        );

        return f(m, n, maxMove, startRow, startColumn, dp);
    }
};