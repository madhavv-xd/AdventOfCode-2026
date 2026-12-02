//robot's job is to follow a colourful path 
//how far robot will go 
//roygbv roygbv etc...
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int calcDist(string program){
    int curr=0;
    ll dist=0;
    string colours = "roygbv"; //we can do ops with only 1 string which is the main string 
    for(char c:program){
        int target=colours.find(c);
        if(target==-1)continue;
        dist+= (target-curr + 5) % 6 +1;
        curr=target;
    }
    return dist;
}

string rearranged(string program){
    //this is just reverse sorting the string acc to the main roygbv string with r in the beginning 
    string order = "rvbgyo";
    //now we have to return the new string from this 
    string rearr="";

    for(char col:order){
        for(char c:program){
            if(c==col) rearr+=c;
        }
    }
    return rearr; //in order make a string then calculate 
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ifstream file("input.txt");
    if(!file){
        cout << "cant open file\n";
        return 1;
    }
    string program;
    file>>program; //kepe the prgram inside 
    
    string rearrx=rearranged(program);
    
    cout << calcDist(program) <<"\n";
    cout<<calcDist(rearrx) << "\n";
}

