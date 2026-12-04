#include<fstream>
#include<iostream>
#include<string>
#include<unordered_map>

using namespace std;

int main(){
    ifstream file("input");
    string instruction;
    getline(file, instruction);

    // take string input
    // cin>>instruction;
    
    unordered_map<int, int> mp;
    for(char c:instruction){
        if(c=='r'){
            mp[0]++;
        }else if(c=='o'){
            mp[1]++;    
        }else if(c=='y'){
            mp[2]++;
        }else if(c=='g'){
            mp[3]++;
        }else if(c=='b'){
            mp[4]++;
        }else if(c=='v'){
            mp[5]++;
        }
    }


    //roygbv

    int tot_distance=0;
    int previous_index=0;
    int current_index;


    //greedily choose the colour at maximum distance from the last colour and count all consecutive colurs together at distance of 6
    while(!mp.empty()){
        int max_distance=-1;
        int max_index=-1;
        for(auto it:mp){
            current_index=it.first;
            int distance;
            if (current_index > previous_index){
                distance=current_index - previous_index;
            }else{
                distance=(6-previous_index) + current_index;
            }
            if(distance>max_distance){
                max_distance=distance;
                max_index=current_index;
            }
        }
        tot_distance+=max_distance+(mp[max_index]-1)*6;
        previous_index=max_index;
        mp.erase(max_index);
    }

    cout<<tot_distance<<endl;

    return 0;
}