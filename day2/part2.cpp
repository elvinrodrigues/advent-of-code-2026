#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    freopen("input.txt", "r", stdin); 
    ll ans = 0;
    unordered_map<char,int> mp;
    
    char curr;
    int count=0;
    while(cin>>curr){
        mp[curr]++;
        count++;
    }
    ans=count*6;
    if(mp['o'])ans-=5;
    else if(mp['y'])ans-=4;
    else if(mp['g'])ans-=3;
    else if(mp['b'])ans-=2;
    else ans-=1;
    cout<<ans<<'\n';
    return 0;
}
