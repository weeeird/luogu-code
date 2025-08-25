#include<bits/stdc++.h>
using namespace std;
struct item{
    int w;
    int v;
    double avg;
};
int knapsack(int W,int n,vector<item>&items)
{
    item temp;
    for(int i=0;i<n;i++)
    {
        for(int j=i+1;j<n;j++)
        {
            if(items[i].avg<items[j].avg)
            {
                temp=items[i];
                items[i]=items[j];
                items[j]=temp;
            }
        }
    }
    int Value=0;
    int Weight=0;
    for(int i=0;i<n&&Weight<W;i++)
    {
        if(Weight+items[i].w<=W)
        {
            Weight+=items[i].w;
            Value+=items[i].v;
        }
        else{
            int t=W-Weight;
            Value+=items[i].v*((double)t/items[i].w);
            break;
        }
    }
    return Value;
}
int main()
{
    int W, n;
    cin >> n >> W;
    vector<item>items(n); 
    vector<int> w(n), v(n);
    for (int i = 0; i < n; i++)
    {
        cin >> items[i].w >> items[i].v;
        items[i].avg=items[i].v/items[i].w;
    }   
    cout << knapsack(W, n,items);
    system("pause");
    return 0;
}