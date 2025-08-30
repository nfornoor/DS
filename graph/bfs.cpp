#include <bits/stdc++.h>
using namespace std;
vector<int> bfs(vector<int> adj[], int n)
{
    vector<int> res;
    vector<int> vis(n + 1, 0);
    queue<int> q;

    vis[0] = 1;
    q.push(0);

    while (!q.empty())
    {
        int node = q.front();
        q.pop();
        res.push_back(node);

        for (auto it : adj[node])
        {
            if (!vis[it])
            {
                vis[it] = 1;
                q.push(it);
            }
        }
    }
    return res;
}
int main()
{
    int n, m;
    cin >> n >> m;
    vector<int> adj[n + 1];

    for (int i = 0; i < m; i++)
    {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    vector<int> ans = bfs(adj, n);
    for (int x : ans)
        cout << x << " ";
}
// 5 4
// 0 1
// 0 2
// 1 3
// 2 4
// 0 1 2 3 4