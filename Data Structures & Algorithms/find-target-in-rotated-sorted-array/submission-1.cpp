class Solution {
public:
    int search(vector<int>& nums, int target) {
        int l = 0, r = nums.size() - 1;

        while (l <= r) {
            int m = (l + r)/ 2;
            if(target == nums[m])
                return m;

            // check for specific sorted portion m lands in
            if (nums[l] <= nums[m]) {
                // update ptrs based on where m is in respect to target
                if (nums[m] < target || nums[l] > target) {
                    l = m + 1;
                } else {
                    r = m - 1;
                }
            } else {
                // update ptrs based on where m is in respect to target
                if (nums[m] > target || nums[r] < target) {
                    r = m - 1;
                } else {
                    l = m + 1;
                }
            }
        }
        return -1;
    }
};
