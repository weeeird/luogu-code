#include<bits/stdc++.h>

using namespace std;

const double gene = 0.02;
double a[10][10];
string change[6];

double Fc(int x)
{
    double ans = 0;
    for(int i = 0; i <= 4; i++)
        ans += a[i + 1][1] * (x >> i) + a[i + 1][3] / a[i + 1][4] * (x >> i);
    return ans;
}

double Fa(int x)
{
    double ans = 0;
    for(int i = 0; i <= 4; i++)
        ans -= a[i + 1][2] * (x >> i);
    return ans;
}

double Fr(int x)
{
    double ans = 0;
    for(int i = 0; i <= 4; i++)
        ans = max(ans, a[i + 1][4] * (x >> i));
    return ans;
}

int main()
{
    srand(time(0));
    for(int i = 1; i <= 5; i++)
        cin >> change[i];
    for(int i = 1; i <= 5; i++)
        for(int j = 1; j <= 5; j++)
            cin >> a[i][j];
    int x[11];
    for(int i = 1; i <= 10; i++)
        x[i] = rand() % 31;
    int T = 0;
    while(T < 30)
    {
        double adapt[11];
        double P[11];
        double sum = 0;
        for(int i = 1; i <= 10; i++)
            adapt[i] += (Fa(x[i]) + Fr(x[i])) / Fc(x[i]);
        for(int i = 1; i <= 10; i++)
            adapt[i] += 10;
        int num = 0;
        int next_x[10];
        for(int i = 1; i <= 10; i++)
        {
            int chose = rand() % (int)adapt[10];
            next_x[++num] = x[lower_bound(adapt + 1, adapt + 11, chose) - adapt];
        }
        // for(int i = 1; i <= 10; i += 2)
        // {
        //     if(next_x[i] & 1 == next_x[i + 1] & 1)
        //         continue;
        //     else
        //         next_x[i] & 1 == next_x[i + 1] & 1
        // }
        int mutation = gene * 10 * 5;
        for(int i = 1; i <= mutation; i++)
        {
            int which = rand() % 10 + 1;
            int where = rand() % 4 + 1;
            next_x[which] ^= (1 << where); 
        }
        for(int i = 1; i <= 10; i++)
            x[i] = next_x[i];
        T++;
    }
    for(int i = 1; i <= 10; i++)
        cout << x[i] << endl;
    system("pause");
    return 0;
}