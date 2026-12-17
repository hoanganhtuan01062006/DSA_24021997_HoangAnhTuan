#include <iostream>
#include <vector>
using namespace std;

vector<int> adj[100];
bool visited[100];

void dfs(int u) {
    visited[u] = true;
    cout << u << " ";
    for (int v : adj[u]) {
        if (!visited[v]) {
            dfs(v);
        }
    }
}

int main() {
    int V, E;
    cin >> V >> E;

    for (int i = 0; i < E; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    int dem = 0;
    for (int i = 0; i < V; i++) {
        if (!visited[i]) {
            dem++;
            cout << "TPLT " << dem << ": ";
            dfs(i);
            cout << "\n";
        }
    }
    return 0;
}