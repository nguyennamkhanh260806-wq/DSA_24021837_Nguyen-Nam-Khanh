#include <iostream>
using namespace std;

const int MAXE = 1005;

struct Edge {
    int u, v;
    // int w; 
};

Edge edges[MAXE]; 

int main() {
    int V, E;
    cin >> V >> E;

    for (int i = 0; i < E; i++) {
        cin >> edges[i].u >> edges[i].v;
    }

    cout << "Danh sach canh:\n";
    for (int i = 0; i < E; i++) {
        cout << edges[i].u << " - " << edges[i].v << "\n";
    }

    return 0;
}
