#include <bits/stdc++.h>
using namespace std;

int primMST(int n, vector<vector<pair<int, int>>> &adj)
{
    vector<int> key(n + 1, 1e9);      // Minimum weight to connect each node
    vector<bool> inMST(n + 1, false); // Track nodes included in MST
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;

    key[1] = 0;      // Start from node 1 (1-indexed graph)
    pq.push({0, 1}); // (weight, node)
    int totalWeight = 0;

    while (!pq.empty())
    {
        int u = pq.top().second;
        int wt = pq.top().first;
        pq.pop();

        if (inMST[u])
            continue;
        inMST[u] = true;
        totalWeight += wt;

        for (auto &edge : adj[u])
        {
            int v = edge.first;
            int w = edge.second;
            if (!inMST[v] && w < key[v])
            {
                key[v] = w;
                pq.push({w, v});
            }
        }
    }
    return totalWeight;
}

int main()
{
    int n, m;
    cin >> n >> m;
    vector<vector<pair<int, int>>> adj(n + 1);

    for (int i = 0; i < m; i++)
    {
        int u, v, w;
        cin >> u >> v >> w;
        adj[u].push_back({v, w});
        adj[v].push_back({u, w}); // Since graph is undirected
    }

    cout << primMST(n, adj) << "\n";
}
