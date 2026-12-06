#include <bits/stdc++.h>
using namespace std;

int main(){
    int n,m;
    cin>>n>>m;

    vector<vector<pair<int,char>>>adj(n);

    for(int i=0;i<m;i++){
        int x,y;
        char c;
        cin>>x>>y>>c;
        x--; y--;
        adj[x].push_back({y,c});
        adj[y].push_back({x,c});
    }
    vector<vector<int>>dist(n,vector<int>(n,-1));
    queue<pair<int,int>>q;
    dist[0][n-1]=0;
    q.push({0,n-1});
    int ans=1e9;
    while(!q.empty()){
        auto [u,v]=q.front();
        q.pop();
        if(u==v) ans=min(ans,2*dist[u][v]);
        for(auto [x,c]:adj[u]){
            if(x==v) ans=min(ans,2*dist[u][v]+1);
        }
        for(auto [x,c]:adj[u]){
            for(auto [y,d]:adj[v]){
                if(c!=d || dist[x][y]!=-1) continue;

                dist[x][y]=dist[u][v]+1;
                q.push({x,y});
            }
        }
    }
    if(ans==1e9) cout<<-1;
    else cout<<ans;
}