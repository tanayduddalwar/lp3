#include<iostream>
#include<vector>
#include<string>
using namespace std;
void nqueens(int n,int col,int row,vector<vector<string>>&ans,vector<string>&board,vector<int>&leftrow,vector<int>&lowerdiagonal,vector<int>&upperdiagonal){

    if(col==n){
        ans.push_back(board);
        return;
    }
    for(int row=0;row<n;row++){
        if(leftrow[row]==0 && lowerdiagonal[row+col]==0 && upperdiagonal[n+1+row-col]==0){
            board[row][col]='Q';

            leftrow[row]=1;
            lowerdiagonal[row+col]=1;
            upperdiagonal[n+1+row-col]=1;
            nqueens(n,col+1,row,ans,board,leftrow,lowerdiagonal,upperdiagonal);
            board[row][col]='.';   
            leftrow[row]=0;
            lowerdiagonal[row+col]=0;
            upperdiagonal[n+1+row-col]=0;
        }
    }

}

vector<vector<string>> solvenqueens(int n){
    vector<string>board(n);
    vector<vector<string>>ans;
    string s(n,'.');
    for(int i=0;i<n;i++){
        board[i]=s;
    }
    vector<int>leftrow(n,0),lowerdiagonal(2*n,0),upperdiagonal(2*n,0);
    nqueens(n,0,0,ans,board,leftrow,lowerdiagonal,upperdiagonal);
    return ans;
}
int main()
{
    int n;
    cout<<"Enter the value of n: ";
    cin>>n;
    vector<vector<string>>solutions=solvenqueens(n);
    for(int i=0;i<solutions.size();i++){
        for(int j=0;j<solutions[i].size();j++){
            cout<<solutions[i][j]<<endl;
        }
        cout<<endl;
    }
    return 0;
}
