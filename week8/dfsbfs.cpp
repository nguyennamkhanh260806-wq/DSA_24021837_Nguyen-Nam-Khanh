#include <iostream>
#include <vector>
#include <queue>
#include <algorithm> 

using namespace std;

const int MAXN = 1005;
vector<int> adj[MAXN];
bool visited[MAXN];
void dfs(int u) {
    visited[u] = true;
    cout << u << " ";
    for (int v : adj[u]) {
        if (!visited[v]) {
            dfs(v);
        }
    }
}

void bfs(int start) {
    queue<int> q;
    q.push(start);
    visited[start] = true;

    while (!q.empty()) {
        int u = q.front();
        q.pop();
        cout << u << " ";

        for (int v : adj[u]) {
            if (!visited[v]) {
                visited[v] = true;
                q.push(v);
            }
        }
    }
}

int main() {
    int n, m, start;
    cin >> n >> m >> start;
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u); 
    }


    for (int i = 1; i <= n; i++) {
        sort(adj[i].begin(), adj[i].end());
    }

    
    fill(visited, visited + n + 1, false);
    cout << "Thu tu duyet DFS: ";
    dfs(start);
    cout << "\n";

  
    fill(visited, visited + n + 1, false);
    cout << "Thu tu duyet BFS: ";
    bfs(start);
    cout << "\n";

    return 0;
}
