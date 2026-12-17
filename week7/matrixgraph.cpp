#include <iostream>
using namespace std;

const int MAX = 100;
int adj[MAX][MAX]; 

int main() {
    int V, E;
    cin >> V >> E; 

    for (int i = 0; i < E; i++) {
        int u, v;
        cin >> u >> v;
        adj[u][v] = 1;
        adj[v][u] = 1; 
    }

  
    cout << "Ma tran ke:\n";
    for (int i = 0; i < V; i++) {
        for (int j = 0; j < V; j++) {
            cout << adj[i][j] << " ";
        }
        cout << "\n";
    }

    return 0;
}
