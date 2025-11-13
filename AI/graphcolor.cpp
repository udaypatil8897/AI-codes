#include <iostream>
#include <queue>
#include <vector>
#include <climits>
using namespace std;


bool isSafe(vector<vector<int>>&adj,int node,int m,vector<int>&color,int c){

    for(auto it : adj[node]){
        if(color[it]==c) return false;
    }
    return true;
}


bool graph_coloring_util(vector<vector<int>>&adj,int node,int m,vector<int>&color)
{

    if(node==adj.size()){
        return true;
    }
    

    for(int c=1;c<=m;c++){
        if(isSafe(adj,node,m,color,c)){
            color[node]=c;
            if(graph_coloring_util(adj,node+1,m,color)) return  true;
            color[node]=0;
        }
    }

    return false;
}



bool graphColoring(vector<vector<int>> adj,int m){

    int V = adj.size();
    vector<int> color(V, 0);

    if (!graph_coloring_util(adj, 0 , m, color)) {
        cout << "No solution exists with " << m << " colors.\n";
        return false;
    }

    cout << "Color assignment:\n";
    for (int i = 0; i < V; ++i)
        cout << "Vertex " << i << " --> Color " << color[i] << endl;
    return true;

}



int main(){




    int V, E, M;
    cout << "Enter number of vertices: ";
    cin >> V;
    cout << "Enter number of edges: ";
    cin >> E;

    vector<vector<int>> adj(V);

    cout << "Enter edges (u v) one per line (0-indexed):\n";
    for (int i = 0; i < E; ++i) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u); // For undirected graph
    }

    cout << "Enter number of colors: ";
    cin >> M;

    graphColoring(adj, M);








    return 0;
}