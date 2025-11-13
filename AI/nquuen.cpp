#include<iostream>
#include<vector>
#include<algorithm>
#include<climits>
#include<sstream>
using namespace std;


bool isSafe(int row,int col,vector<string>& board,int n){
    int duprow=row;
    int dupcol=col;

    while(row>=0 && col>=0){
        if(board[row][col]=='Q') return false;
        row--;
        col--;
    }
    col=dupcol;
    row=duprow;

    while(col>=0){
        if(board[row][col]=='Q') return false;
        col--;
    }
    col=dupcol;
    row=duprow;
    while(row<n && col>=0){
        if(board[row][col]=='Q') return false;
        row++;
        col--;
    }

    return true;

}

void printBoard(vector<string>board){
    int n=board.size();
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout<<board[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<endl;
}

void solve(int col,vector<string>& board,int n){
    if(col==n){
        // ans.push_back(board);
        printBoard(board);
        return;
    }

    for(int row=0;row<n;row++){
        if(isSafe(row,col,board,n)){
            board[row][col]='Q';
            solve(col+1,board,n);
            board[row][col]='-';
        }
    }
}

int main()
{
    int N;
    cout<<"Enter the value of N : ";
    cin>>N;
    
    vector<string>board(N);
    string s(N,'-');
    for(int i=0;i<N;i++){
        board[i]=s;
    }

    solve(0,board,N);
    
}