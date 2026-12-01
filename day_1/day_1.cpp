#include<iostream>
#include<stdlib.h>
#include<vector>
#include <fstream>
#include <sstream>
#include <queue>
#include <unordered_map>

using namespace std;

int main(){
    vector<int> ids; 
    string input_path = "input";
    ifstream file(input_path);
    string line;

    // Read the file line by line into the vector
    while(getline(file,line)){
        istringstream iss(line);
        string id;
        iss >> id; 
        ids.push_back(stoi(id)); 
    }

    // Print the vector
    // for(int i = 0; i < ids.size(); i++){
    //     cout << ids[i] << endl;
    // }

    unordered_map<int, int> frequency_map;

    for(int i = 0; i < ids.size(); i++){
        frequency_map[ids[i]]++;
    }
    
    // push to a priority queue to sort by frequency for increasing order
    priority_queue<pair<int, int>> pq;

    //for decreasing order
    //priority_queue<pair<int, int>,vector<pair<int, int>>,greater<pair<int, int>>> pq;  

    for(const auto& entry : frequency_map){
        pq.push({entry.second, entry.first}); // push frequency and id
    }   

    int k = 3; // number of top frequent ids to retrieve

    //product of the top k frequent ids
    int product = 1;
    for(int i = 0; i < k && !pq.empty(); i++){  
        auto top = pq.top();
        pq.pop();
        cout << "Id: " << top.second << ", Frequency: " << top.first << endl;
        product *= top.second; // multiply the id
    }

    cout << "Product of top " << k << " frequent ids: " << product << endl;

}