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
        adjMatrix[v][u] = weight;  // If undirected graph; remove if directed
    }

    void dijkstra(int src) {
        vector<int> dist(vertices, INT_MAX);    // Distance from source to each vertex
        vector<bool> visited(vertices, false);  // Visited vertices

        dist[src] = 0;  // Distance to itself is 0

        for (int count = 0; count < vertices - 1; count++) {
            int u = minDistance(dist, visited);
            visited[u] = true;

            // Update distances of adjacent vertices
            for (int v = 0; v < vertices; v++) {
                if (!visited[v] && adjMatrix[u][v] && dist[u] != INT_MAX &&
                    dist[u] + adjMatrix[u][v] < dist[v]) {
                    dist[v] = dist[u] + adjMatrix[u][v];
                }
            }
        }

        printSolution(dist, src);
    }

private:
    int minDistance(const vector<int>& dist, const vector<bool>& visited) {
        int min = INT_MAX, min_index;

        for (int v = 0; v < vertices; v++) {
            if (!visited[v] && dist[v] < min) {
                min = dist[v];
                min_index = v;
            }
        }
        return min_index;
    }

    void printSolution(const vector<int>& dist, int src) {
        cout << "Vertex\tDistance from Source " << src << "\n";
        for (int i = 0; i < vertices; i++) {
            cout << i << "\t" << dist[i] << "\n";
        }
    }
};

int main() {
    int V = 5;
    Graph g(V);

    g.addEdge(0, 1, 10);
    g.addEdge(0, 4, 5);
    g.addEdge(1, 2, 1);
    g.addEdge(1, 4, 2);
    g.addEdge(2, 3, 4);
    g.addEdge(3, 0, 7);
    g.addEdge(3, 2, 6);
    g.addEdge(4, 1, 3);
    g.addEdge(4, 2, 9);
    g.addEdge(4, 3, 2);

    cout << "Dijkstra’s Shortest Path (Greedy Search) from source vertex 0:\n";
    g.dijkstra(0);

    return 0;
}
