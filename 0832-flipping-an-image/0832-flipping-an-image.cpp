class Solution {
public:
    vector<vector<int>> flipAndInvertImage(vector<vector<int>>& image) {

        for (auto& row : image) {
            reverse(row.begin(), row.end());
        }


        for (auto& row : image) {
            for (int& val : row) {
                if (val == 0) {
                    val = 1;
                } else {
                    val = 0;
                }
            }
        }

        return image;
    }
};