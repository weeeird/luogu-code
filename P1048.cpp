#include<bits/stdc++.h>
using namespace std;
int main()
{
    int T,M;
    cin>>T>>M;
    int t[M+1],v[M+1],f[M+1][T+1];
    for(int i=1;i<=M;i++)
    {
        cin>>t[i]>>v[i];
    }
    int jmax=min(t[1]-1,T);
    for(int j=0;j<=jmax;j++)
    {
        f[1][j]=0;
    }
    for(int j=t[1];j<=T;j++)
    {
        f[1][j]=v[1];
    }
    for(int i=2;i<=M;i++)
    {
        jmax=min(t[i]-1,T);
        for(int j=0;j<=jmax;j++)f[i][j]=f[i-1][j];
        for(int j=t[i];j<=T;j++)f[i][j]=max(f[i-1][j-t[i]]+v[i],f[i-1][j]);
    }
    cout<<f[M][T];
    system("pause");
    return 0;
}