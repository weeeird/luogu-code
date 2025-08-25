#include <bits/stdc++.h>
using namespace std;
int knapsack(int W, int n, vector<int> &w, vector<int> &v)
{
    vector<vector<int>> dp(n + 1, vector<int>(W + 1, 0));
    for (int i = 1; i <= n; i++)
    {
        for (int j = 0; j <= W; j++)
        {
            if (j >= w[i])
            {
                dp[i][j] = max(dp[i - 1][j], dp[i - 1][j - w[i]] + v[i]);
            }
            else
            {
                dp[i][j] = dp[i - 1][j];
            }
        }
    }
    vector<int>x(n+1);
    int j=W;
    for(int i=n;i>=1;i--)
    {
        if(dp[i][j]>dp[i-1][j])
        {
            x[i]=1;
            j=j-w[i];
        }
        else
        {
            x[i]=0;
        }
    }
    for(int i=1;i<=n;i++)
    {
        if(x[i]==1)cout<<i<<" ";
    }
    cout<<endl;
    return dp[n][W];
}

int main()
{
    int W, n;
    cin >> n >> W;
    vector<int> w(n+1), v(n+1);
    for (int i = 1; i <=n; i++)
    {
        cin >> w[i] >> v[i];
    }
    cout << knapsack(W, n, w, v);
    system("pause");
    return 0;
}