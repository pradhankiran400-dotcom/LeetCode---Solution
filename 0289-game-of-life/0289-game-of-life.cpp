class Solution {
public:
    void gameOfLife(vector<vector<int>>& board) {

        int m = board.size();
        int n = board[0].size();

        vector<vector<int>> temp = board;

        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){

                int live = 0;

                for(int x = -1; x <= 1; x++){
                    for(int y = -1; y <= 1; y++){

                        if(x == 0 && y == 0)
                            continue;

                        int nr = i + x;
                        int nc = j + y;

                        if(nr >= 0 && nr < m &&
                           nc >= 0 && nc < n){

                            if(temp[nr][nc] == 1)
                                live++;
                        }
                    }
                }

                if(temp[i][j] == 1){
                    if(live < 2 || live > 3)
                        board[i][j] = 0;
                }
                else{
                    if(live == 3)
                        board[i][j] = 1;
                }
            }
        }
    }
};