#include<bits/stdc++.h>
using namespace std;
int xx(int n0,int m0,int n1,int m1,int x,int y)
{
    int midx=(n0+n1)/2;
    int midy=(m0+m1)/2;
    if(x<=midx&&y<=midy)return 1;
    if(x<=midx&&y>midy)return 2;
    if(x>midx&&y<=midy)return 3;
    return 4;
}
void dc(int n0,int m0,int n1,int m1,int x,int y)
{   
    int midx=(n0+n1)/2;
    int midy=(m0+m1)/2;
    int a=xx(n0,m0,n1,m1,x,y);
    int canque[5][2]={0, 0, midx,midy,
                            midx,midy+1,
                            midx+1,midy,
                            midx+1,midy+1};
    canque[a][0]=x;
    canque[a][1]=y;

    if(a==1)cout<<midx+1<<" "<<midy+1<<" "<<a<<endl;
    if(a==2)cout<<midx+1<<" "<<midy<<" "<<a<<endl;
    if(a==3)cout<<midx<<" "<<midy+1<<" "<<a<<endl;
    if(a==4)cout<<midx<<" "<<midy<<" "<<a<<endl;

    if(n1-n0==1)return;

    dc(n0,m0,midx,midy,canque[1][0],canque[1][1]);
    dc(n0,midy+1,midx,m1,canque[2][0],canque[2][1]);
    dc(midx+1,m0,n1,midy,canque[3][0],canque[3][1]);
    dc(midx+1,midy+1,n1,m1,canque[4][0],canque[4][1]);
    

}
int main()
{
    int k,x,y;
    cin>>k;
    cin>>x>>y;
    dc(1,1,pow(2,k),pow(2,k),x,y);
    system("pause");
    return 0;
}