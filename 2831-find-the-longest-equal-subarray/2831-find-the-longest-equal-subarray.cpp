
class Solution {
public:
    int longestEqualSubarray(vector<int>& nums, int k) {
        unordered_map<int, vector<int>> mp;

        // Store indices of each element
        for (int i = 0; i < nums.size(); i++) {
            mp[nums[i]].push_back(i);
        }

        int ans = 0;

        // Apply sliding window on each group
        for (auto &it : mp) {
            vector<int>& pos = it.second;

            int l = 0;

            for (int r = 0; r < pos.size(); r++) {

                // Elements that need to be deleted
                while (pos[r] - pos[l] - (r - l) > k) {
                    l++;
                }

                // Number of equal elements in current window
                ans = max(ans, r - l + 1);
            }
        }

        return ans;
    }
};
