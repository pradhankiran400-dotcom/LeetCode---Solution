class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
        int row = accounts.size();
        int col = accounts[0].size();
        int maxWealth = 0;
        for(int i = 0 ; i < row ; i++){
            int currentSum = 0 ;
            for(int j = 0 ; j < col ; j++){
                currentSum = currentSum + accounts[i][j];
            }
        maxWealth = max(maxWealth,currentSum);
        }
    return maxWealth;
    }
};