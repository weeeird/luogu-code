#include <bits/stdc++.h>
using namespace std;
#define pi 3.14159265358979323846
#define delta 0.99
#define Tf 1e-5
#define T0 1000
#define L 2000

double func(double x)
{
    double res = x * sin(10 * pi * x)+1.0;
    return res;
}
void SA()
{
    double newy, newx, t = T0;
    double curx = (rand() / (double)RAND_MAX) * 3 - 1;
    double cury = func(curx);
    double ansx = curx, ansy = cury;
    for (int i = 0; i < L; i++)
    {
        newx = curx + (rand() / (double)RAND_MAX) * 0.2 - 0.1;
        newy = func(newx);
        if(newx<-1||newx>2)continue;
        double delta_e = newy - cury;
        double m = exp(delta_e / t);
        if (delta_e > 0 || rand() / (double)RAND_MAX < m)
        {
            curx = newx;
            cury = newy;
            if (cury > ansy)
            {
                ansx = curx;
                ansy = cury;
            }
        }
        t *= delta;
        if (t < Tf)
            break;
    }
    cout<<ansx<<" "<<ansy<<endl;
}
int main()
{
    srand(time(0));
    SA();
    SA();
    SA();
    SA();
    SA();
    SA();
    SA();
    SA();
    SA();
    SA();
    system("pause");
    return 0;
}