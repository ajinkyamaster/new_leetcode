class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();

        vector<int> ans(n);
        vector<int> prefix(n), suffix(n);

        int pro = 1;

        for(int i = 0; i < n; i++) {
            prefix[i] = pro;
            pro *= nums[i];
        }

        pro = 1;

        for(int i = n-1; i >= 0; i--) {
            suffix[i] = pro;
            pro *= nums[i];
        }

        for(int i = 0; i < n; i++) {
            ans[i] = prefix[i] * suffix[i];
        }

        return ans;
    }
};