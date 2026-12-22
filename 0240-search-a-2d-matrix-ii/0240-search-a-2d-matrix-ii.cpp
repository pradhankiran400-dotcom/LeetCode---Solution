class Solution {
public:
    bool BinarySearch(vector<int> &matrix , int target){
        int start = 0 ;
        int end = matrix.size()-1;
        int mid = start+(end-start)/2;
        while(start<=end){
            if(matrix[mid] == target){
                return 1 ;
            }

            else if (matrix[mid] < target){
                start = mid + 1;
            }

            else{
                end = mid - 1;
            }
        mid = start + (end - start)/2;
        }
    return 0 ;

    }
        bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int row = matrix.size();

        for(int i = 0; i < row; i++) {
            if(BinarySearch(matrix[i], target))
                return true;
        }

        return false;
    }
};