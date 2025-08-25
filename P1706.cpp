#include <bits/stdc++.h>
using namespace std;
int vis[1000005];
void dfs(int n, int id)
{
    if (id == n + 1)
    {
        for (int i = 1; i <= n; i++)
            vis[i]=0;
        cout << endl;
        return;
    }
    for (int i = 1; i <= n; i++)
    {
        if (vis[i] == 1)
            continue;
        cout << i << " ";
        vis[i] = 1;
        dfs(n, id + 1);
    }
}
int main()
{
    int n;
    cin >> n;
    dfs(n, 1);
    system("pause");
    return 0;
}