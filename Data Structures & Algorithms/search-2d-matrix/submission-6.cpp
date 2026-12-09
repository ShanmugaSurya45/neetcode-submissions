class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {

        int rows = matrix.size();
        int cols = matrix[0].size();

        for (int i = 0; i < rows; i++) {

            if (i == rows - 1 || matrix[i + 1][0] > target) {

                for (int j = 0; j < cols; j++) {

                    if (matrix[i][j] == target)
                        return true;
                }

                return false;
            }
        }

        return false;
    }
};