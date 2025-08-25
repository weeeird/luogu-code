#include<bits/stdc++.h>
using namespace std;
int a[8][8];
int c=0;
int check(int x,int y)
{
    int i,j;
    for(i=0;i<x;i++){if(a[i][y])return 0;}
    for(j=0;j<y;j++){if(a[x][j])return 0;}
    for(i=x-1,j=y-1;i>=0&&j>=0;i--,j--){if(a[i][j])return 0;}
    for(i=x-1,j=y+1;i>=0&&j<8;i--,j++){if(a[i][j])return 0;}
    return 1;
}
void fun(int x)
{
    if(x>=8)
    {
        for(int i=0;i<8;i++)
        {
            for(int j=0;j<8;j++)
            {
                cout<<a[i][j];
            }
            cout<<endl;
        }
        cout<<endl;
        c++;
        return;
    }
    for(int y=0;y<8;y++)
    {
        if(check(x,y))
        {
            a[x][y]=1;
            fun(x+1);
            a[x][y]=0;
        }
    }
}
int main()
{
    fun(0);
    cout<<"anwswer number:"<<c<<endl;
    system("pause");
    return 0;
}