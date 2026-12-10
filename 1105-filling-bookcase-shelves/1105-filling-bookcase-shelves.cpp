
class Solution {
public:
    int f(vector<vector<int>>& books, int limit, int i, vector<int>& dp) {

        int n = books.size();

        if(i == n) return 0;

        if(dp[i] != -1) return dp[i];

        int width = 0;
        int maxi = 0;
        int ans = 1e9;

        for(int j = i; j < n; j++) {

            width += books[j][0];

            if(width > limit) break;

            maxi = max(maxi, books[j][1]);

            int remaining = f(books, limit, j+1, dp);

            ans = min(ans, maxi + remaining);
        }

        return dp[i] = ans;
    }

    int minHeightShelves(vector<vector<int>>& books, int shelfWidth) {

        int n = books.size();

        vector<int> dp(n, -1);

        return f(books, shelfWidth, 0, dp);
    }
};
