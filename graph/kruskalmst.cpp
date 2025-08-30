#include <iostream>
#define MAX 100

using namespace std;

struct Edge
{
    int u, v, weight;
};

Edge edges[MAX];
int parent[MAX];
int n, e; // n = number of nodes, e = number of edges

void swap(Edge &a, Edge &b)
{
    Edge temp = a;
    a = b;
    b = temp;
}

// Simple bubble sort for edges by weight
void sortEdges()
{
    for (int i = 0; i < e - 1; ++i)
    {
        for (int j = 0; j < e - i - 1; ++j)
        {
            if (edges[j].weight > edges[j + 1].weight)
            {
                swap(edges[j], edges[j + 1]);
            }
        }
    }
}

// Disjoint Set (Union-Find) Functions
void makeSet()
{
    for (int i = 0; i < n; ++i)
        parent[i] = i;
}

int findParent(int x)
{
    if (parent[x] == x)
        return x;
    return findParent(parent[x]);
}

void unionSet(int u, int v)
{
    int pu = findParent(u);
    int pv = findParent(v);
    parent[pu] = pv;
}

void kruskalMST()
{
    int mstWeight = 0;
    makeSet();

    cout << "Edges in the MST:\n";

    for (int i = 0; i < e; ++i)
    {
        int u = edges[i].u;
        int v = edges[i].v;

        int pu = findParent(u);
        int pv = findParent(v);

        if (pu != pv)
        {
            cout << u << " - " << v << " : " << edges[i].weight << "\n";
            mstWeight += edges[i].weight;
            unionSet(pu, pv);
        }
    }

    cout << "Total weight of MST: " << mstWeight << "\n";
}

int main()
{
    cout << "Enter number of nodes and edges: ";
    cin >> n >> e;

    cout << "Enter edges (u v weight):\n";
    for (int i = 0; i < e; ++i)
    {
        cin >> edges[i].u >> edges[i].v >> edges[i].weight;
    }

    sortEdges();
    kruskalMST();

    return 0;
}