#include <bits/stdc++.h>
using namespace std;

void dfsRec(vector<int> adj[], int vis[], int s, vector<int> &res)
{
    vis[s] = 1;
    res.push_back(s);
    for (auto it : adj[s])
    {
        if (!vis[it])
        {
            dfsRec(adj, vis, it, res);
        }
    }
}

vector<int> dfs(vector<int> adj[], int n)
{
    int vis[n + 1] = {0};
    vector<int> res;
    dfsRec(adj, vis, 0, res);
    return res;
}

int main()
{
    int n, m;
    cin >> n >> m;
    vector<int> adj[n + 1];

    // Store edges in both directions for undirected graph
    for (int i = 0; i < m; i++)
    {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    vector<int> ans = dfs(adj, n);
    cout << "DFS traversal:" << endl;
    for (auto it : ans)
        cout << it << " ";
    cout << endl;
}
// 5 4
// 0 1
// 0 2
// 1 3
// 2 4
// 0 1 3 2 4