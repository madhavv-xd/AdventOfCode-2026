//a square has equal side lens 
//a square can be defined by only it's top left corner 
//and the side lengths , rest could be derived by these 2 things only

#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

//use direction arrays for moving 
int dr[3]={0,1,1};
int dc[3]= {1,0,1};

ll count(const vector<string>& g){
    int n=g.size();
    int m=g[0].size();
    ll cnt=0;

    for(int r=0; r<n; r++){
        for(int c=0; c<m; c++){
            if(g[r][c] != '#') continue;
            //okay if the # is found then we start performing the ops for counting the squares
            //now find the possibilities/try for k's with distance array
            for(int k=1; r+k<n && c+k<m; k++){
                bool square = true; //start with a true
                //running thru dist arr
                for(int d=0; d<3; d++){
                    if(g[r+dr[d]*k][c+dc[d]*k] != '#')
                        square = false;
                }
                if(square) cnt++;   // after all 3 corners are checked
            }
        }
    }
    return cnt;   // after ALL rows are done
}

//when there are rotations,the steps are in position
//assume there is A -> point(#) , then we try every side d=0,1,2 and x=1,2,3,...
//then work around other corners which are B=(r+d , c+x) , C=(r+d+x , c+x-d)
//D=(r+x,c-d) -> if B,C,D are inside the grid ->add one to the coutn

ll countRotated(const vector<string>& g){
    int n=g.size();
    int m=g[0].size();
    ll cnt=0;
    //a tree function which will be a checker for tree detection and validation 
    auto tree = [&](int r , int c){
        return r>=0&&r<n&&c>=0&&c<m && g[r][c] == '#';
    };
    //now just move across the row and col and also do move right and down 
    //with the tree function check 
    for(int r =0;r<n;r++){
        for(int c=0; c<m; c++){
            if(g[r][c] != '#') continue;
            for(int d=0; d<n; d++){
                for(int x=1; x<m;x++){
                    //now proceed with the condtioons 
                    if(tree(r+d,c+x) && tree(r+d+x,c+x-d)&& tree(r+x,c-d)){
                        cnt++;
                    }
                }
            }
        }
    }
    return cnt;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ifstream file("input.txt");
    if(!file){
        cout << "cant open file\n";
        return 1;
    }
    //read the grid 
    vector<string>g;
    string line;
    while(getline(file , line)){
        while(!line.empty() && isspace((unsigned char)line.back())) line.pop_back();
        if(!line.empty())g.push_back(line);
    }
    cout<<count(g)<<"\n";
    cout<<countRotated(g)<<"\n";
}
