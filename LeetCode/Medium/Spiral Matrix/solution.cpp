class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        vector<int> result;
        int left = 0, right = matrix[0].size() - 1, top = 0, bottom = matrix.size() - 1;

        while(left <= right && top <= bottom) {
            //left to right
            for(int j = left; j <= right; j++) {
                result.push_back(matrix[top][j]);
            }
            top++;
            //top to bottom
            for(int i = top; i <= bottom; i++) {
                result.push_back(matrix[i][right]);
            }
            right--;
            //right to left
            if(top <= bottom) {
                for(int j = right; j >= left; j--) {
                    result.push_back(matrix[bottom][j]);
                }
                bottom--;
            }
            //bottom to top
            if(left <= right) {
                for(int i = bottom; i >= top; i--) {
                    result.push_back(matrix[i][left]);
                }
                left++;
            }
        }
        return result;
    }
};
