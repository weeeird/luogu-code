#include<stdio.h>
#include<malloc.h>
typedef struct ArcNode
{
    int adj;
    struct ArcNode* next;
} ArcNode;

typedef struct VNode
{
    int data;
    ArcNode* first;
} VNode, adjlist[105];

typedef struct
{
    adjlist verticies;
    int vexnum;
    int arcnum;
} ALGraph;

typedef struct QNode
{
    int data;
    struct QNode* next;
} QNode;

typedef struct
{
    QNode* front;
    QNode* rear;
} LinkQueue;

void InitQueue(LinkQueue* Q)
{
    Q->front = Q->rear = (QNode*)malloc(sizeof(QNode));
    Q->front->next = NULL;
}

void EnQueue(LinkQueue* Q, int x)
{
    QNode* p = (QNode*)malloc(sizeof(QNode));
    p->data = x;
    p->next = NULL;
    Q->rear->next = p;
    Q->rear = p;
}


void DeQueue(LinkQueue* Q, int* x)
{
    if (Q->front == Q->rear)
        return;
    else
    {
        QNode* p = Q->front->next;
        *x = p->data;
        Q->front->next = p->next;
        if (Q->rear == p)
            Q->rear = Q->front;
        free(p);
    }
}


void CreateGraph(ALGraph* G)
{
    int i, j, k;
    scanf_s("%d %d", &G->vexnum, &G->arcnum);
    for (i = 1; i <= G->vexnum; i++)
    {
        G->verticies[i].data = i;
        G->verticies[i].first = NULL;
    }
    for (k = 1; k <= G->arcnum; k++)
    {
        scanf_s("%d %d", &i, &j);
        ArcNode* p = (ArcNode*)malloc(sizeof(ArcNode));
        p->adj = j;
        p->next = G->verticies[i].first;
        G->verticies[i].first = p;
        ArcNode* q = (ArcNode*)malloc(sizeof(ArcNode));
        q->adj = i;
        q->next = G->verticies[j].first;
        G->verticies[j].first = q;
    }
}


void BFS(ALGraph* G)
{
    int visited[100];
    LinkQueue Q;
    InitQueue(&Q);
    int m, v;
    for (v = 1; v <= G->vexnum; v++)
    {
        double count = 1;
        int level = 0, last = v, tail = 0;
        for (m = 1; m <= G->vexnum; m++)
        {
            visited[m] = 0;
        }
        visited[v] = 1;
        EnQueue(&Q, v);
        while (Q.rear != Q.front)
        {
            int u, w;
            ArcNode* p;
            DeQueue(&Q, &u);
            for (p = G->verticies[u].first; p; p = p->next)
            {
                if (!visited[p->adj])
                {
                    w = p->adj;
                    visited[p->adj] = 1;
                    EnQueue(&Q, w);
                    count++;
                    tail = w;
                }
            }
            if (u == last)
            {
                level++;
                last = tail;
            }
            if (level > 5)break;
        }
        while (Q.rear != Q.front)
        {
            int u;
            DeQueue(&Q, &u);
        }
        count = count / G->vexnum * 100;
        printf("%d:%.2lf%%\n", v, count);
    }
}
int main()
{
    ALGraph G;
    CreateGraph(&G);
    BFS(&G);
    system("pause");
    return 0;
}