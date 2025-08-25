#include<bits/stdc++.h>
using namespace std;
int knapsack(int W, int n, vector<int>& w, vector<int>& v) {
    vector<int> dp(W+1, 0);
    for (int i = 0; i < n; i++) 
    {
        for (int j = W; j >= w[i]; j--) 
        {
            dp[j] = max(dp[j], dp[j - w[i]] + v[i]);
        }
    }
    return dp[W];
}
int main()
{
    int W, n;
    cin >> n >> W;
    vector<int> w(n), v(n);
    for (int i = 0; i < n; i++)
    {
        cin >> w[i] >> v[i];
    }   
    cout << knapsack(W, n, w, v);
    system("pause");
    return 0;
}
