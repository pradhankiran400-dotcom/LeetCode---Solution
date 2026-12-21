class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        vector<int> res;

        int top = 0;
        int bot = matrix.size() - 1;
        int left = 0;
        int right = matrix[0].size() - 1;

        while(top <= bot && left <= right) {

            // Left to Right
            for(int col = left; col <= right; col++) {
                res.push_back(matrix[top][col]);
            }
            top++;

            // Top to Bottom
            for(int row = top; row <= bot; row++) {
                res.push_back(matrix[row][right]);
            }
            right--;

            // Right to Left
            if(top <= bot) {
                for(int col = right; col >= left; col--) {
                    res.push_back(matrix[bot][col]);
                }
                bot--;
            }

            // Bottom to Top
            if(left <= right) {
                for(int row = bot; row >= top; row--) {
                    res.push_back(matrix[row][left]);
                }
                left++;
            }
        }

        return res;
    }
};