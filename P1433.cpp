#include<bits/stdc++.h>
using namespace std;
int n,m,sx,sy;
#define cc 405
int a[cc][cc];
struct node{
    int x;
    int y;
};
int fx[8][2]={1,2,-1,2,1,-2,-1,-2,
                2,1,2,-1,-2,1,-2,-1};
void init()
{
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=m;j++)
        {
            a[i][j]=-1;
        }
    }
    a[sx][sy]=0;
}
void bfs()
{
    struct node t;
    t.x=sx;
    t.y=sy;
    queue<struct node> q;
    q.push(t);
    while(!q.empty())
    {
        struct node t=q.front();
        struct node t2;
        q.pop();
        for(int f=0;f<8;f++)
        {
            t2.x=t.x+fx[f][0];
            t2.y=t.y+fx[f][1];
            if(t2.x<0||t2.y<0||t2.x>n||t2.y>m)continue;
            if(a[t2.x][t2.y]!=-1)continue;
            q.push(t2);
            a[t2.x][t2.y]=a[t.x][t.y]+1;
        }
        
    }

}

void show()
{
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=m;j++)
        {
            printf("%-5d",a[i][j]);
        }
        cout<<endl;
    }
}
int main()
{
    cin>>n>>m>>sx>>sy;
    init();
    bfs();
    show();
    system("pause");
    return 0;
}