#include<iostream>
#include<fstream>
#include<vector>
#include<string>
using namespace std;

int main(){
    fstream file("input");
    string barcode;
    string line;

    while(getline(file, line)){
        barcode += line;
    }

    int charge =0;

    int instruction_length = 1;
    while(instruction_length < barcode.length()){
        vector<char> instruction_string(instruction_length, '0');
        int flag = 1;
        for(int i=0;i<barcode.length();i++){
                if(barcode[i]=='?'){
                    continue;
                }
                if(instruction_string[i%instruction_length]=='0' || instruction_string[i%instruction_length]==barcode[i]){
                    instruction_string[i%instruction_length] = barcode[i];
                }else{
                    flag = 0;
                    instruction_length++;
                    break;
                }
            }
            if(flag || instruction_length >= barcode.length()){
                charge += instruction_length;
                break;
            }
        }
    cout << charge << endl;
}

