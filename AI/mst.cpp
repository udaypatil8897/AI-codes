#include <iostream>
#include <vector>
#include <climits>

using namespace std;

class Graph {
    int vertices;
    vector<vector<int>> adjMatrix;

public:
    Graph(int v) {
        vertices = v;
        adjMatrix.resize(vertices, vector<int>(vertices, 0));
    }

    void addEdge(int u, int v, int weight) {
        adjMatrix[u][v] = weight;
        adjMatrix[v][u] = weight;
    }

    void primMST() {
        vector<int> key(vertices, INT_MAX);  // Minimum weights
        vector<bool> inMST(vertices, false); // Included in MST
        vector<int> parent(vertices, -1);    // Store MST

        key[0] = 0; // Start from vertex 0

        for (int count = 0; count < vertices - 1; count++) {
            int u = minKey(key, inMST);
            inMST[u] = true;

            // Update key and parent for neighbors
            for (int v = 0; v < vertices; v++) {
                if (adjMatrix[u][v] && !inMST[v] && adjMatrix[u][v] < key[v]) {
                    key[v] = adjMatrix[u][v];
                    parent[v] = u;
                }
            }
        }

        printMST(parent);
    }

private:
    int minKey(const vector<int>& key, const vector<bool>& inMST) {
        int min = INT_MAX, min_index;

        for (int v = 0; v < vertices; v++) {
            if (!inMST[v] && key[v] < min) {
                min = key[v];
                min_index = v;
            }
        }
        return min_index;
    }

    void printMST(const vector<int>& parent) {
        cout << "Edge \tWeight\n";
        for (int i = 1; i < vertices; i++) {
            cout << parent[i] << " - " << i << "\t" << adjMatrix[i][parent[i]] << "\n";
        }
    }
};

int main() {
    int V = 5;
    Graph g(V);

    g.addEdge(0, 1, 2);
    g.addEdge(0, 3, 6);
    g.addEdge(1, 2, 3);
    g.addEdge(1, 3, 8);
    g.addEdge(1, 4, 5);
    g.addEdge(2, 4, 7);
    g.addEdge(3, 4, 9);

    cout << "Minimum Spanning Tree using Prim's Algorithm:\n";
    g.primMST();

    return 0;
}
