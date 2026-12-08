class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        for(int row = 0 ; row < 9 ; row++) {
            unordered_set<char> set;
            for(int i = 0 ; i < 9 ; i++) {
                if(board[row][i] == '.') continue;
                if(set.count(board[row][i])) return false;
                set.insert(board[row][i]);
            }
        }
        for(int col = 0 ; col < 9 ; col++) {
            unordered_set<char> set;
            for(int j = 0 ; j < 9 ; j++) {
                if(board[j][col] == '.') continue;
                if(set.count(board[j][col])) return false;
                set.insert(board[j][col]);
            }
        }
        for(int sq = 0 ; sq < 9 ; sq++) {
            unordered_set<char> set;
            for(int i = 0 ; i < 3 ; i++) {
                for(int j = 0 ; j < 3 ; j++) {
                    int row = (sq / 3) * 3 + i;
                    int col = (sq % 3) * 3 + j;
                    if(board[row][col] == '.') continue;
                    if(set.count(board[row][col])) return false;
                    set.insert(board[row][col]);
                }
            }
        }
        return true;
    }
};
