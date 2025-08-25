#include <bits/stdc++.h>
using namespace std;
typedef struct ArcNode
{
    int adjvex;
    struct ArcNode *next;
}ArcNode;

typedef struct VNode
{
    int data;
    ArcNode *first; 
}VNode,adjlist[100001];

typedef struct ALGraph
{
    adjlist V;
    int vexnum,arcnum;
}ALGraph;

int visited[100001]={0};
int in[100001],out[100001];
void CreateDG(ALGraph &G)
{
    
    cin>>G.vexnum>>G.arcnum;
    for(int i=1;i<=G.vexnum;i++)
    {
        G.V[i].data=i;
        G.V[i].first=NULL;
    }

    for(int j=1;j<=G.arcnum;j++)
    {
        int x,y;
        cin>>x>>y;
        ArcNode *p=(ArcNode *)malloc(sizeof(ArcNode));
        p->adjvex=y;
        p->next=G.V[x].first;
        G.V[x].first=p;
        in[y]++;
        out[x]++;
    }
    return;
}

int dfs(ALGraph &G,int v)
{
    if(visited[v])return visited[v];
    if(!out[v])return 1;
    int ans=0;
    ArcNode *p=G.V[v].first;
    while(p)
    {
        int w=p->adjvex;
        ans+=dfs(G,w);
        p=p->next;
    }
    visited[v]=ans;
    return ans; 
}

int main()
{
    ALGraph G;
    CreateDG(G);
    int ans = 0;
    for(int i=1;i<=G.vexnum;i++)
    {
        if(in[i]==0&&out[i]!=0)
        {   
            ans += dfs(G,i);
        }
    }
    cout<<ans<<endl;
    system("pause");
    return 0;
}