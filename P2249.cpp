#include<bits/stdc++.h>
using namespace std;
int x[1000010];
int n,m;
int dc(int y)
{
    int l=1,r=n,mid;
    while(r>l)
    {
        mid=(l+r)/2;
        if(x[mid]>=y)r=mid;
        else l=mid+1;
    }
    if(x[l]==y)return l;
    else return -1;
}

int main()
{
    int y;
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>x[i];
    }
    for(int i=0;i<m;i++)
    {
        cin>>y;
        cout<<dc(y)<<" ";
    }
    system("pause");
    return 0;
}