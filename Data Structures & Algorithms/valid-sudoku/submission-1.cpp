class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        bool ans=true;
        vector<vector<bool>> rows(9,vector<bool>(10,false));
        vector<vector<bool>> columns(9,vector<bool>(10,false));
        vector<vector<bool>> boxes(9,vector<bool>(10,false));
        for(int i=0;i<9;i++){
            for(int j=0;j<9;j++){
                if(board[i][j]=='.'){
                    continue;
                }
                int digit=board[i][j]-'0';
                int box=(i/3)*3+(j/3);
                if(rows[i][digit] || columns[j][digit] || boxes[box][digit]){
                    return false;
                }
                rows[i][digit]=true;
                columns[j][digit]=true;
                boxes[box][digit]=true;
            }
        }
        return ans;
    }
};
