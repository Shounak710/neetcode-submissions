class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        vector<unordered_set<char>> rows(9), cols(9), grids(9);
        
        for(int i=0; i < 9; i++) {
            for(int j=0; j < 9; j++) {
                auto& el = board[i][j];
                if(el == '.') continue;

                if(rows[i].contains(el)) return false;
                if(cols[j].contains(el)) return false;

                int grid_num = 3 * (i / 3) + j / 3;
                if(grids[grid_num].contains(el)) return false;

                rows[i].insert(el);
                cols[j].insert(el);
                grids[grid_num].insert(el);
            }
        }

        return true;
    }
};
