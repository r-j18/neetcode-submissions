class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        bool isValid = true;
        for (int r = 0; r < 9; r += 3) {
            for (int c = 0; c < 9; c += 3) {
                vector<bool> checks(10, false);
                for (int i = r; i < r + 3; i++) {
                    for (int j = c; j < c + 3; j++) {
                        if(board[i][j] >= '1' and board[i][j] <= '9'){
                            int n = board[i][j] - '0';
                            if(checks[n] == true) return false;
                            checks[n] = true; 
                        }
                    }
                }
            }
        }

        for(int i = 0; i < 9; i++){
            vector<bool> checkR(10, false);
            for(int j = 0; j < 9; j++){
                if(board[i][j] >= '1' and board[i][j] <= '9'){
                    int n = board[i][j] - '0';
                    if(checkR[n] == true) return false;
                    checkR[n] = true;
                }
            }
        }
        for(int i = 0; i < 9; i++){
            vector<bool> checkC(10, false);
            for(int j = 0; j < 9; j++){
                if(board[j][i] >= '1' and board[j][i] <= '9'){
                    int n = board[j][i] - '0';
                    if(checkC[n] == true) return false;
                    checkC[n] = true;
                }
            }
        }
        
        return isValid;
    }
};
