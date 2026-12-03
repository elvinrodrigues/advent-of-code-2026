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
                for(int r2=r1;r2<n;r2++){
                    
                    if(grid[r2][c2]=='.')continue;
                    int dr=c2-c1;
                    int dc=r2-r1;

                    int r3=r1+dr,c3=c1-dc;
                    int r4=r2+dr,c4=c2-dc;

                    if( r3<n && r4<n && c3>=0 && c4>=0 && grid[r3][c3]=='#' && grid[r4][c4]=='#')count++;
                }
            }        
        }
    }
    cout<<count<<'\n';
    return 0;
}
