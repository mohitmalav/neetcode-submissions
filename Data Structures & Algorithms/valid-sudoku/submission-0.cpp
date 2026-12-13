class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        for(int i = 0;i<board.size();i++){
            unordered_set<char> val;
            for(auto x:board[i]){
                if(x!= '.'){
                    if(val.count(x)){
                        return false;
                    }
                    else{
                        val.insert(x);
                    }
                }
            }
            
        }
        for(int i = 0;i<board.size();i++){
            unordered_set<char> val2;
            for(auto& x: board){
                if(x[i]!='.'){
                    if(val2.count(x[i])){
                        return false;
                    }
                    else{
                        val2.insert(x[i]);
                    }
                }
            }
        }
        for (int i = 0;i<board.size();i+=3){
            for(int j = 0;j<board.size();j+=3){
                unordered_set<char> val3;
                for(int x=i;x<i+3;x++){
                    for(int y=j;y<j+3;y++){
                        if(board[x][y]!='.'){
                            if(val3.count(board[x][y])) return false;
                            else val3.insert(board[x][y]);
                        }
                    }
                }
            }
        }
        return true;
    }
};
