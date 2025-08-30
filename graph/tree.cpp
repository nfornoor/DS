#include <bits/stdc++.h>
using namespace std;
struct Edge
{
    int u, v, w;
};
int n, e;
Edge edges[100];
int parent[100];

void swap(Edge &a, Edge &b)
{
    Edge temp = a;
    a = b;
    b = temp;
}

void sortedges()
{
    for (int i = 0; i < e - 1; i++)
    {
        for (int j = 0; j < e - i - 1; j++)
        {
            if (edges[j].w > edges[j + 1].w)
            {
                swap(edges[j], edges[j + 1]);
            }
        }
    }
}
void makeset()
{
    for (int i = 0; i < n; i++)
        parent[i] = i;
}
int findparent(int x)
{
    if (parent[x] == x)
        return x;
    return findparent(parent[x]);
}
void unionset(int u, int v)
{
    int pu = findparent(u);
    int pv = findparent(v);
    parent[pu] = pv;
}
void kushkalmst()
{
    int mstweight = 0;
    makeset();
    for (int i = 0; i < e; i++)
    {
        int u = edges[i].u;
        int v = edges[i].v;
        int pu = findparent(u);
        int pv = findparent(v);
        if (pu != pv)
        {
            mstweight += edges[i].w;
            unionset(pu, pv);
        }
    }
    cout << mstweight << endl;
}
int main()
{
    cin >> n >> e;
    for (int i = 0; i < e; i++)
    {
        cin >> edges[i].u >> edges[i].v >> edges[i].w;
    }
    sortedges();
    kushkalmst();
}