#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pi = pair<int,int>;

int main() {
    freopen("sample.txt", "r", stdin); 
    ll ans = 0;
    unordered_map<int,int> mp;
    int a;
    while(cin>>a)mp[a]++;
    
    priority_queue<pi,vector<pi>,greater<pi>> pq;

    for (auto [num, freq]  : mp) {
        pq.push({freq,num});
    }
    ans=pq.top().second;pq.pop();
    ans*=pq.top().second;pq.pop();
    ans*=pq.top().second;
    
    cout<<ans<<'\n';
    return 0;
}
