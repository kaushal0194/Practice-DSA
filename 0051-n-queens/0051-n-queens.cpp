class Solution {
public:
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> ans;
        vector <string> board(n);
        string s(n,'.');
        for(int i=0;i<n;i++){
            board[i]=s;
        }
        vector<int> leftrow(n,0);
        vector<int> upperdiagnol(2*n-1,0);
        vector<int> lowerdiagnol(2*n-1,0);
        solve(0,ans,board,leftrow,upperdiagnol,lowerdiagnol,n);
        return ans;
    }
    void solve(int col,vector<vector<string>> &ans,vector<string> &board,vector<int> &leftrow,vector<int> & upperdiagnol,vector<int> &lowerdiagnol,int n){
        if(col==n){
            ans.push_back(board);
            return;
        }
        for(int i=0;i<n;i++){
            if(leftrow[i]==0 && upperdiagnol[n-1+col-i]==0 && lowerdiagnol[i+col]==0){
                board[i][col]='Q';
                leftrow[i]=1;
                upperdiagnol[n-1+col-i]=1;
                lowerdiagnol[i+col]=1;
                solve(col+1,ans,board,leftrow,upperdiagnol,lowerdiagnol,n);
                board[i][col]='.';
                leftrow[i]=0;
                upperdiagnol[n-1+col-i]=0;
                lowerdiagnol[i+col]=0;
            }
        }
    }
};