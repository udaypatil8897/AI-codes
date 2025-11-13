#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Edge {
    int u, v, weight;
};

// For sorting edges by weight
bool compare(Edge a, Edge b) {
    return a.weight < b.weight;
}

int parent[100];

// Find parent with path compression
int find(int u) {                            // we are finding the parent of node
    if (parent[u] == u)
        return u;
    return parent[u] = find(parent[u]);
}

// Union two sets
void unionSet(int u, int v) {
    int pu = find(u);
    int pv = find(v);
    if (pu != pv) parent[pu] = pv;
}

int main() {
    int V = 5; // Number of vertices
    vector<Edge> edges = {
        {0, 1, 10},
        {0, 2, 6},
        {0, 3, 5},
        {1, 3, 15},
        {2, 3, 4}
    };

    // Initialize each node as its own parent
    for (int i = 0; i < V; i++){
        parent[i] = i;
    }
    // Sort edges by weight
    sort(edges.begin(), edges.end(), compare);

    cout << "Edges in the Minimum Spanning Tree:\n";
    int totalWeight = 0;

    for (Edge e : edges) {
        int pu = find(e.u);
        int pv = find(e.v);

        // If adding this edge doesn't create a cycle
        if (pu != pv) {
            cout << e.u << " - " << e.v << "  weight: " << e.weight << endl;
            totalWeight += e.weight;
            unionSet(pu, pv); // Merge the sets
        }
    }

    cout << "Total weight of MST: " << totalWeight << endl;

    return 0;
}
