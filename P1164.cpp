#include<bits/stdc++.h>
using namespace std;
int a[101];
int f[101][100001];
int main()
{
    int N,M;
    cin>>N>>M;    
    for(int i=1;i<=N;i++)
    {
        cin>>a[i];
    }
    for(int i=1;i<=N;i++)
    {
        for(int j=0;j<=M;j++)
        {
            if(j==a[i])f[i][j]=f[i-1][j]+1;
            if(j>a[i])f[i][j]=f[i-1][j]+f[i-1][j-a[i]];
            if(j<a[i])f[i][j]=f[i-1][j];
        }
    }
    cout<<f[N][M];
    system("pause");
    return 0;
}