#include <iostream>
#include <vector>
#include <queue>
using namespace std;

struct Edge {
    int u, v;
    double w;
    bool operator>(const Edge& other) const {
        return w > other.w;
    }
};

vector<Edge> adj[100];
bool visited[100];

int main() {
    int V, E;
    cin >> V >> E;

    for (int i = 0; i < E; i++) {
        int u, v;
        double w;
        cin >> u >> v >> w;
        adj[u].push_back({u, v, w});
        adj[v].push_back({v, u, w});
    }

    priority_queue<Edge, vector<Edge>, greater<Edge>> pq;
    visited[0] = true;
    for (Edge e : adj[0]) {
        pq.push(e);
    }

    double tong = 0;
    while (!pq.empty()) {
        Edge e = pq.top();
        pq.pop();

        if (visited[e.v]) continue;

        visited[e.v] = true;
        tong += e.w;
        cout << e.u << " - " << e.v << " : " << e.w << "\n";

        for (Edge next : adj[e.v]) {
            if (!visited[next.v]) {
                pq.push(next);
            }
        }
    }

    cout << "Tong trong so: " << tong << "\n";
    return 0;
}