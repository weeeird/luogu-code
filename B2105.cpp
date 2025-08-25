#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, m, k, i, j;
    cin >> n >> m >> k;
    int a[n][m];
    int b[m][k];
    int c;
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < m; j++)
        {
            cin >> a[i][j];
        }
    }
    for (i = 0; i < m; i++)
    {
        for (j = 0; j < k; j++)
        {
            cin >> b[i][j];
        }
    }
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < k; j++)
        {
            c = 0;
            for (int p = 0; p < m; p++)
            {
                c += a[i][p] * b[p][j];
            }
            cout << c << " ";
        }
        cout << endl;
    }
    system("pause");
    return 0;
}
