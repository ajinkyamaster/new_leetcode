class Solution {
public:
    int wiggleMaxLength(vector<int>& nums) {

        int n = nums.size();

        if(n == 0) return 0;

        bool pos;
        int count = 0;
        int left = 0, right = 1;

        while(right < n && nums[right] == nums[left]) {
            right++;
        }

        if(right == n) return 1;

        pos = nums[right] > nums[left];

        count++;
        left = right;
        right++;

        while(right < n) {

            if(pos) {

                if(nums[right] < nums[left]) {
                    count++;
                    pos = false;
                }

                left = right;
            }
            else {

                if(nums[right] > nums[left]) {
                    count++;
                    pos = true;
                }

                left = right;
            }

            right++;
        }

        return count + 1;
    }
};