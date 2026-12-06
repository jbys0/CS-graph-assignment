#include <bits/stdc++.h>
using namespace std;
int main(){
    int n,m,ax,ay,bx,by;
    cin>>n>>m;
    vector<vector<char>>grid(n,vector<char>(m));
    vector<vector<bool>>vis(n,vector<bool>(m,false));
    vector<vector<char>>dir(n,vector<char>(m));
    queue<pair<int,int>>q;
    vector<char>ans;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>grid[i][j];
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(grid[i][j]=='A'){
                ax=i;
                ay=j;               
            }
            if(grid[i][j]=='B'){
                bx=i;
                by=j;               
            }
        }
    }
    q.push({ax,ay});
    vis[ax][ay]=true;
    int dx[]={-1,0,0,1};
    int dy[]={0,1,-1,0};
    vector<char>mv={'U','R','L','D'};
    while(!q.empty()){
        auto[cx,cy]=q.front();
        q.pop();
        if(cx==bx && cy==by) break;
        for(int i=0;i<4;i++){
            int nx=cx+dx[i];
            int ny=cy+dy[i];
            if( nx>=0 && nx<n && ny>=0 && ny<m && grid[nx][ny]!='#' && !vis[nx][ny]){
                q.push({nx,ny});
                dir[nx][ny]=mv[i];
                vis[nx][ny]=true;
            }
        }
    }
    if(!vis[bx][by]){
        cout<<"NO"<<"\n";
        return 0;
    }
    int wx=bx;
    int wy=by;
    while(wx!=ax || wy!=ay){
        char c=dir[wx][wy];
        ans.push_back(c);

        if(c=='R') wy--;
        if(c=='L') wy++;
        if(c=='U') wx++;
        if(c=='D') wx--;
    }
    reverse(ans.begin(),ans.end());
    cout<<"YES"<<"\n"<<ans.size()<<"\n";
    for(char f:ans){
        cout<<f;
    }
    return 0;
}