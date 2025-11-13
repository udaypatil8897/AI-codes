
#include <iostream>
#include <string>
#include <vector>
#include <climits>

using namespace std;

const int N = 7; // Number of nodes

// Graph using adjacency matrix (0 = no edge)
int graph[N][N] = {
    {0, 1, 4, 0, 0, 0, 0},
    {1, 0, 0, 2, 5, 0, 0},
    {4, 0, 0, 0, 0, 3, 0},
    {0, 2, 0, 0, 0, 0, 0},
    {0, 5, 0, 0, 0, 1, 2},
    {0, 0, 3, 0, 1, 0, 0},
    {0, 0, 0, 0, 2, 0, 0}
};

// Heuristic (estimated distance to goal)
int heuristic[N] = {7, 6, 4, 5, 2, 3, 0};

string nodeNames[N] = {"A", "B", "C", "D", "E", "F", "G"};

void a_star(int start, int goal) {
    bool visited[N] = {false};
    int g_score[N];
    int came_from[N];

    for (int i = 0; i < N; i++) {
        g_score[i] = INT_MAX;
        came_from[i] = -1;
    }

    g_score[start] = 0;

    while (true) {
        // Find node with lowest f = g + h
        int current = -1;
        int min_f = INT_MAX;

        for (int i = 0; i < N; i++) {
            if (!visited[i] && g_score[i] != INT_MAX) {
                int f = g_score[i] + heuristic[i];
                if (f < min_f) {
                    min_f = f;
                    current = i;
                }
            }
        }

        if (current == -1) {
            cout << "No path found." << endl;
            return;
        }

        if (current == goal) {
            // Reconstruct path
            vector<int> path;
            while (current != -1) {
                path.push_back(current);
                current = came_from[current];
            }
            cout << "Path found: ";
            for (int i = path.size() - 1; i >= 0; i--) {
                cout << nodeNames[path[i]];
                if (i != 0) cout << " -> ";
            }
            cout << endl;
            return;
        }

        visited[current] = true;

        for (int neighbor = 0; neighbor < N; neighbor++) {
            if (graph[current][neighbor] != 0 && !visited[neighbor]) {
                int temp_g = g_score[current] + graph[current][neighbor];
                if (temp_g < g_score[neighbor]) {
                    g_score[neighbor] = temp_g;
                    came_from[neighbor] = current;
                }
            }
        }
    }
}

int main() {
    int start = 0; // A
    int goal = 6;  // G
    a_star(start, goal);
    return 0;
}
