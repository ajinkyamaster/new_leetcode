class Solution {
public:
    int nthSuperUglyNumber(int n, vector<int>& primes) {

        int k = primes.size();

        vector<long long> dp(n);
        vector<int> idx(k, 0);

        dp[0] = 1;

        for(int i = 1; i < n; i++) {

            long long mini = LLONG_MAX;

            // Find minimum candidate
            for(int j = 0; j < k; j++) {

                long long candidate = dp[idx[j]] * primes[j];

                mini = min(mini, candidate);
            }

            dp[i] = mini;

            // Update all matching pointers
            for(int j = 0; j < k; j++) {

                long long candidate = dp[idx[j]] * primes[j];

                if(candidate == mini) {
                    idx[j]++;
                }
            }
        }

        return dp[n-1];
    }
};