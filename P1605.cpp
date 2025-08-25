#include<bits/stdc++.h>
using namespace std;
int a[10][10];
int n,m,fx,fy;
int visited[10][10];
int ans=0;
void dfs(int x,int y)
{
    if(x<1||y<1||x>n||y>m||a[x][y]==1)return;
    if(visited[x][y]==1)return;
    visited[x][y]=1;
    dfs(x+1,y);
    dfs(x,y-1);
    dfs(x-1,y);
    dfs(x,y+1);
    visited[x][y]=0;
    if(x==fx&&y==fy)
    {
        ans++;
        return;
    }
}
int main()
{
    int t;
    cin>>n>>m>>t;
    int sx,sy;
    cin>>sx>>sy>>fx>>fy;
    for(int i=0;i<t;i++)
    {
        int x,y;
        cin>>x>>y;
        a[x][y]=1;
    }
    dfs(sx,sy);
    cout<<ans<<endl;
    system("pause");
}