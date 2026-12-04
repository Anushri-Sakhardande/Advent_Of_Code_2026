#include<fstream>
#include<iostream>
#include<string>
#include<vector>

using namespace std;

int main(){
    ifstream file("input");
    string instruction;
    getline(file, instruction);

    // convert the instruction string into a vector of integers
    vector<int> instructions;
    for(char c:instruction){
        switch(c){
            case 'r':
                instructions.push_back(0);
                break;
            case 'o':
                instructions.push_back(1);
                break;
            case 'y':
                instructions.push_back(2);
                break;
            case 'g':
                instructions.push_back(3);
                break;  
            case 'b':
                instructions.push_back(4);
                break;;
            case 'v':
                instructions.push_back(5);
                break;
        }
        //cout<<c<<instructions.back()<<endl;
    }
    int previous_index=0;
    int current_index;

    int tot_distance=0;

    for(int i=0;i<instructions.size();i++){
        current_index = instructions[i];
        if(current_index==previous_index){
            tot_distance += 6;
        }else if (current_index > previous_index){
            tot_distance += current_index - previous_index;
        }else{
            tot_distance += (6-previous_index) + current_index;
        }
        cout<<"previous_index: "<<previous_index<<" current_index: "<<current_index<<" tot_distance: "<<tot_distance<<endl;
        previous_index = current_index;
        
    }
    
    cout<<tot_distance<<endl;

    return 0;
}