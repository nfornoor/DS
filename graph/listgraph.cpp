#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, m;
    cin >> n >> m;
    vector<int> arr[n + 1];
    for (int i = 0; i < m; i++)
    {
        int u, v;
        cin >> u >> v;
        arr[u].push_back(v);
    }
    for (int i = 1; i <= n; i++)
    {
        cout << "Node " << i << ": ";
        for (int x : arr[i])
            cout << x << " ";
        cout << "\n";
    }
    // Adjacency list: vector of pairs (neighbor, weight)
    vector<pair<int, int>> adjList[n + 1];
    // Example: adding edges
    int u, v, w;
    for (int i = 0; i < n - 1; i++)
    {
        cin >> u >> v >> w;
        adjList[u].push_back({v, w});
        adjList[v].push_back({u, w}); // for undirected graph
    }

    // Printing adjacency list
    for (int i = 1; i <= n; i++)
    {
        cout << i << " -> ";
        for (auto &p : adjList[i])
        {
            cout << "(" << p.first << "," << p.second << ") ";
        }
        cout << "\n";
    }
    return 0;
}