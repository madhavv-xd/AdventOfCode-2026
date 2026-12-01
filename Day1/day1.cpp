//today's problem looks like a normal map problem
//we have to find the top 3 ids and then multiply those 
//and then return the result 

//part 2 is -> we have to find the least common ids and then multiply them 
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int best3(vector<ll>& ids){
    unordered_map<ll,ll>mp;
    for(ll id:ids) mp[id]++; //count each id 

    //now for sorting , put into a vector
    vector<pair<ll,ll>>v(mp.begin() , mp.end());
    partial_sort(v.begin() , v.begin() + 3 ,v.end() , [](auto& a , auto& b){
        return a.second > b.second;
    });

    return v[0].first * v[1].first * v[2].first;
}

int worst3(vector<ll>& ids){
    unordered_map<ll ,ll>mp;
    for(ll id:ids) mp[id]++;

    vector<pair<ll,ll>> v(mp.begin(), mp.end());
    partial_sort(v.begin(), v.begin() + 3, v.end(), [](auto& a, auto& b){
        return a.second < b.second;          // ascending → smallest counts first
    });

    return v[0].first * v[1].first * v[2].first;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ifstream file("input.txt");
    if(!file){cout << "cant open file\n"; return 1;}

    vector<ll>ids;
    ll x;
    while(file >> x){
        ids.push_back(x);
    }

    cout<<ids.size() << " ids read\n";

    //now the main problem 
    cout << best3(ids) << endl;
    cout<<worst3(ids) << endl;
}
