#include<bits/stdc++.h>
using namespace std;

int max_value = 0;
void Force(int i, int w, int W, int n, vector<int>& weights, vector<int>& values, vector<int>& selected) {
    if (i == n) 
    {
        int totalWeight = w;
        int totalValue = 0;
        for (int j = 0; j < n; j++) 
        {
            if (selected[j] == 1)totalValue += values[j];
        }
        if (totalWeight <= W && totalValue > max_value)max_value = totalValue;
        return;
    }
    selected[i] = 0;
    Force(i + 1, w, W, n, weights, values, selected);
    if (w + weights[i] <= W)
    {
        selected[i] = 1;
        Force(i + 1, w + weights[i], W, n, weights, values, selected);
    }
}
int main() {
    int W, n;
    cin >> n >> W;
    vector<int> w(n), v(n);
    for (int i = 0; i < n; i++)
    {
        cin >> w[i] >> v[i];
    }  
    vector<int> selected(n, 0);
    Force(0, 0, W, n, w, v, selected);
    cout << max_value << endl;
    system("pause");
    return 0;
}