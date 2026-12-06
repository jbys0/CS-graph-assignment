#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
using namespace std;

int main(){
    freopen("moocast.in", "r", stdin);
    freopen("moocast.out", "w", stdout);
    int n;
    cin>>n;
    vector<long long>p(n);
    vector<int>x(n);
    vector<int>y(n);
    for(int i=0;i<n;i++){
        cin>>x[i]>>y[i]>>p[i];
    }
    vector<vector<long long>>mtrx(n,vector<long long>(n));
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++)
           { if(j==i)continue;
            long long dx=(x[j]-x[i]);
            long long dy=(y[j]-y[i]);
            mtrx[i][j]= (dx*dx)+(dy*dy);
            mtrx[j][i]= mtrx[i][j];
        }
    }
    int mx=0;
    for(int i=0;i<n;i++){
        vector<int>vis(n,false);
        int cnt=1;
        queue<int>que;
        que.push(i);
        vis[i]=true;
        while(!que.empty()){
            int cur=que.front();
            que.pop();
            for(int j=0;j<n;j++){
                if(!vis[j]&&mtrx[cur][j]<=(p[cur]*p[cur])){
                    cnt++;
                    que.push(j);
                    vis[j]=true;
                }
            }
        }
        mx=max(cnt,mx);
    }
    cout<<mx;
    return 0;
}