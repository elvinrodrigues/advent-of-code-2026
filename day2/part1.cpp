#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    freopen("sample.txt", "r", stdin); 
    ll ans = 0;
    unordered_map<char,int> mp;
    mp['r']=1;
    mp['o']=2;
    mp['y']=3;
    mp['g']=4;
    mp['b']=5;
    mp['v']=6;
    char curr;
    char prev='r';
    while(cin>>curr){
        int val=mp[curr]-mp[prev];
        if(val<1)val+=6;
        ans+=val;
    }
    cout<<ans<<'\n';
    return 0;
}
