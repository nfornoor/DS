#include <bits/stdc++.h>
using namespace std;

class Solution
{
private:
    bool dfs(int node, int parent, int vis[], vector<int> adj[])
    {
        vis[node] = 1;
        for (auto adjacentNode : adj[node])
        {
            if (!vis[adjacentNode])
            {
                if (dfs(adjacentNode, node, vis, adj))
                    return true;
            }
            else if (adjacentNode != parent)
                return true;
        }
        return false;
    }

public:
    bool isCycle(int V, vector<int> adj[])
    {
        int vis[V] = {0};
        for (int i = 0; i < V; i++)
        {
            if (!vis[i])
            {
                if (dfs(i, -1, vis, adj))
                    return true;
            }
        }
        return false;
    }
};

int main()
{
    int V, E;
    cin >> V >> E;
    vector<int> adj[V];

    for (int i = 0; i < E; i++)
    {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u); // undirected
    }

    Solution obj;
    bool ans = obj.isCycle(V, adj);
    cout << (ans ? "1\n" : "0\n");
    return 0;
}
// 4 3
// 0 1
// 1 2
// 2 0
// ok