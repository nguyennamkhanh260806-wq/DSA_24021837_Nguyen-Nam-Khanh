#include <iostream>
#include <vector>
using namespace std;
vector<int> adj[1005]; 

int main() {
    int V, E;
    cin >> V >> E;

    for (int i = 0; i < E; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u); 
    }

    cout << "Danh sach ke:\n";
    for (int u = 0; u < V; u++) {
        cout << u << ": ";
        for (int v : adj[u]) {
            cout << v << " ";
        }
        cout << "\n";
    }

    return 0;
}
