class Solution {
public:
    int findMin(vector<int> &nums) {
        int l = 0, r = nums.size() - 1;
        int result = nums.back();

        // edge case if array is not rotated
        if (nums[l] < result)
            return nums[l];

        while (l < r) {
            int m = l + (r - l) / 2;

            if (result >= nums[m])
                result = nums[m];

            if (nums[m] >= nums[l]) {
                // search to the right of the array
                l = m + 1;
                if (nums[l] < nums[m]) {
                    result = nums[l];
                }
            } else {
                // search to the left of the array
                r = m - 1;
                if (nums[r] < nums[m]) {
                    result = nums[r];
                }
            }
        }
        return result;
    }
};
