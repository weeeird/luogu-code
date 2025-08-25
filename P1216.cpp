#include <bits/stdc++.h>
using namespace std;

int main()
{
    
    int r;
    cin >> r;
    int x[r+1][r+1];
    int data[r+1][r+1];
    for (int i = 1; i <= r; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cin >> data[i][j];
        }
    }
    for (int i = 1; i <= r; i++)
    {
        x[r][i] = data[r][i];
    }
    for (int i = r-1; i >= 1; i--)
    {
        for (int j = 1; j <= i; j++)
        {
            if (x[i + 1][j] > x[i + 1][j + 1])
            {
                x[i][j] = x[i + 1][j] + data[i][j];
            }
            else
            {
                x[i][j] = x[i + 1][j + 1] + data[i][j];
            }
        }
    }
    cout << x[1][1];
    system("pause");
    return 0;
}