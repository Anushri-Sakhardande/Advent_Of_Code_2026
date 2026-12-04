#include<stdio.h>
#include<vector>
#include<fstream>
#include <string>
#include <iostream>
using namespace std;

int main(){
    ifstream file("input");
    if (!file) {
        cerr << "Could not open input file\n";
        return 1;
    }
    vector<vector<char>> grid;

    string line;
    while(getline(file, line)){
        vector<char> row;
        for(char c:line){
            row.push_back(c);
        }
        grid.push_back(row);
        //cout<<row[0]<<endl;
    }
    
    cout<<"Grid size: "<<grid.size()<<"x"<<grid[0].size()<<endl;

    int row_count = grid.size();
    int col_count = grid[0].size();
    int square_count=0;

    for(int row=0;row<row_count-1;row++){
        for(int col=0;col<col_count-1;col++){
            if(grid[row][col]=='#'){
                for(int i=col+1;i<col_count;i++){
                    if(grid[row][i]=='#'){
                        int square_length = i-col;
                        if(row+square_length<row_count && grid[row+square_length][col]=='#' && grid[row+square_length][i]=='#'){
                            square_count++;
                        }
                    }
                }   
            }
        }
    }
    printf("Square count: %d\n", square_count);
}