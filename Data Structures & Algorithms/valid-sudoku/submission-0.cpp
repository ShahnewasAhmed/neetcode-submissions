class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        bool valid = true;
        for(int i = 0; i<9; i++){
            map<int, int>mp;
            for(int j = 0; j<9; j++){
                if (board[i][j] == '.') continue;
                mp[board[i][j]]++;
                if(mp[board[i][j]]>1) {
                    valid = false;
                }
            }
        }


        for(int i = 0; i<9; i++){
            map<int, int>mp;
            for(int j = 0; j<9; j++){
                if (board[j][i] == '.') continue;
                mp[board[j][i]]++;
                if(mp[board[j][i]]>1) {
                    valid = false;
                }
            }
        }

        for(int i = 0; i<9; i+=3){
            for(int j = 0; j<9; j+=3){
                map<int, int>mp;
                for(int m = i; m<i+3; m++){
                    for (int n = j; n<j+3; n++){
                        if (board[m][n] == '.') continue;
                        mp[board[m][n]]++;
                        if(mp[board[m][n]]>1) {
                    valid = false;
                }
                    }
                }
            }
        }

        return valid;
    }
};
