
#include <bits/stdc++.h>
using namespace std;

int main(){
    freopen("wormsort.in", "r", stdin);
    freopen("wormsort.out", "w", stdout);

    int n,m,l,r,mid;
    cin>>n>>m;
    vector<int>cws(n);
    for(int i=0;i<n;i++){
        cin>>cws[i];
    }
    bool sorted=true;
    for(int i=0;i<n;i++){
        if(cws[i]!=i+1) sorted=false;
    }
    if(sorted){
        cout<<-1;
        return 0;
    }
    vector<vector<pair<int,int>>> adj(n);
    vector<int>p(m);
    for(int i=0;i<m;i++){
        int x,y;
        cin>>x>>y>>p[i];
        adj[x-1].push_back({y-1,p[i]});
        adj[y-1].push_back({x-1,p[i]});
    }
    sort(p.begin(),p.end());
    l=0;
    r=m-1;
    int val=0;
    while(r>=l){
        mid=(l+r)/2;
        vector<int>comp(n,-1);
        int id=0;
        for(int i=0;i<n;i++){
            if(comp[i]==-1){
                queue<int>q;
                q.push(i);
                comp[i]=id;
                while(!q.empty()){
                    int temp=q.front();
                    q.pop();

                    for(auto [j,w]:adj[temp]){
                        if(w>=p[mid] && comp[j]==-1){
                            comp[j]=id;
                            q.push(j);
                        }
                    }
                }
                id++;
            }
        }
        bool wrk=true;
        for(int i=0;i<n;i++){
            if(comp[i]!=comp[cws[i]-1]){
                wrk=false;
                break;
            }
        }
        if(wrk){
            val=p[mid];
            l=mid+1;
        }
        else{
            r=mid-1;
        }
    }
    cout<<val;
    return 0;
}
