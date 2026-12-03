#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    freopen("input.txt", "r", stdin); 
    string s;
    int count=0;
    vector<string> grid; 
    while(cin>>s)grid.push_back(s);
    int n=grid.size();
    for(int r1=0;r1<n;r1++){
        for(int c1=0;c1<n;c1++){

            if(grid[r1][c1]=='.')continue;
            for(int c2=c1+1;c2<n;c2++){
            
                if(grid[r1][c2]=='.')continue;
                int dr=c2-c1;
                int r2=r1+dr;
                if( r2<n && grid[r2][c1]=='#' && grid[r2][c2]=='#')count++;
            }        
        }
    }
    cout<<count<<'\n';
    return 0;
}
