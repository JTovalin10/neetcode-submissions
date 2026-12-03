class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        map<pair<int, int>, unordered_set<int>> block{};
        unordered_map<int, unordered_set<int>> row{}, col{};

        for (int r = 0; r < board.size(); r++) {
            for (int c = 0; c < board[0].size(); c++) {
                if (board[r][c] == '.') continue;
                pair<int, int> key = {r / 3, c / 3};
                int num = board[r][c];
                int cur_row = r;
                int cur_col = c;

                // if block, row, col have seen the number then its not valid
                if ((block.count(key) && block[key].count(num)) ||
                    (row.count(cur_row) && row[cur_row].count(num)) || 
                    (col.count(cur_col) && col[cur_col].count(num))
                ) return false;

                block[key].insert(num);
                row[cur_row].insert(num);
                col[cur_col].insert(num);
            }
        }
        return true;
    }
};
