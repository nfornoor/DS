#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, m;
    cin >> n >> m;
    int arr[n + 1][n + 1];
    for (int i = 0; i < m; i++)
    {
        int u, v;
        cin >> u >> v; // undirected graph
        arr[u][v] = 1; // arr[u][v]=wt;
        arr[v][u] = 1; // no need if directed
    }

    return 0;
}