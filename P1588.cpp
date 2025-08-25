#include <bits/stdc++.h>
using namespace std;
int dis[100010];
#define cc 100010
void bfs(int x,int y)
{
    memset(dis,0,sizeof(dis));
    queue<int> q;
    q.push(x);
    while(!q.empty())
    {
        int x2=q.front();
        q.pop();
        if(x2==y)
        {
            cout<<dis[x2]<<endl;
            return;
        }
        if(x2+1<=cc&&!dis[x2+1])
        {
            dis[x2+1]=dis[x2]+1;
            q.push(x2+1);
        }
        if(x2-1>0&&!dis[x2-1])
        {
            dis[x2-1]=dis[x2]+1;
            q.push(x2-1);
        }
        if(x2*2<=cc&&!dis[x2*2])
        {
            dis[x2*2]=dis[x2]+1;
            q.push(x2*2);
        }
    }
}


int main()
{
    int x,y,t;
    cin>>t;
    for(int i=0;i<t;i++)
    {
        cin>>x>>y;
        bfs(x,y);
    }
    system("pause");
    return 0;
}