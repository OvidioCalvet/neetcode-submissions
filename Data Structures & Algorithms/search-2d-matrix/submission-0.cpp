
class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int lRow = 0;
        int rRow = matrix.size() - 1;

        // binary search for possible row
        while (lRow < rRow) {
            int mRow = lRow + (rRow - lRow) / 2;

            if (matrix[mRow].back() >= target) {
                rRow = mRow;
            } else {
                lRow = mRow + 1;
            }
        }

        // check for target in contained in row range
        if (target < matrix[lRow][0] ||
            target > matrix[lRow].back()) {
            return false;
        }

        // binary search through row for target
        int l = 0;
        int r = matrix[lRow].size() - 1;

        while (l < r) {
            int m = l + (r - l) / 2;

            if (matrix[lRow][m] >= target) {
                r = m;
            } else {
                l = m + 1;
            }
        }

        return matrix[lRow][l] == target;
    }
};