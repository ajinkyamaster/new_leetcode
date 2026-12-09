
class Solution {
public:
    int f(vector<int>& nums1, vector<int>& nums2, int i, int j, vector<vector<int>> &dp) {

        if(i < 0 || j < 0) return 0;

        if(dp[i][j] != -1) return dp[i][j];

        if(nums1[i] == nums2[j]) {
            return 1 + f(nums1, nums2, i-1, j-1, dp);
        }

        int r1 = f(nums1, nums2, i-1, j, dp);
        int r2 = f(nums1, nums2, i, j-1, dp);

        return dp[i][j] = max(r1, r2);
    }

    int maxUncrossedLines(vector<int>& nums1, vector<int>& nums2) {
        int n = nums1.size();
        int m = nums2.size();
        vector<vector<int>> dp(n, vector<int>(m, -1));

        return f(nums1, nums2, n-1, m-1, dp);
    }
};
