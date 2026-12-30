
class Solution {
public:
    vector<int> findRightInterval(vector<vector<int>>& intervals) {

        int n = intervals.size();

        vector<int> ans(n, -1);

        vector<pair<int,int>> start;

        // Store starting point and original index
        for(int i = 0; i < n; i++) {
            start.push_back({intervals[i][0], i});
        }

        // Sort according to starting point
        sort(start.begin(), start.end());

        for(int i = 0; i < n; i++) {

            int target = intervals[i][1];

            int low = 0, high = n - 1;

            while(low <= high) {

                int mid = low + (high - low) / 2;

                if(start[mid].first >= target) {
                    ans[i] = start[mid].second;
                    high = mid - 1;
                }
                else {
                    low = mid + 1;
                }
            }
        }

        return ans;
    }
};
