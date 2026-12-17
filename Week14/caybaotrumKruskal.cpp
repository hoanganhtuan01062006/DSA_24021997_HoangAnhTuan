#include <iostream>
#include <algorithm>
using namespace std;

struct Edge {
    int u, v;
    double w;
};

Edge edges[100];
int parent[100];

bool cmp(Edge a, Edge b) {
    return a.w < b.w;
}

int findRoot(int u) {
    while (u != parent[u]) {
        u = parent[u];
    }
    return u;
}

int main() {
    int V, E;
    cin >> V >> E;

    for (int i = 0; i < E; i++) {
        cin >> edges[i].u >> edges[i].v >> edges[i].w;
    }

    sort(edges, edges + E, cmp);

    for (int i = 0; i < V; i++) {
        parent[i] = i;
    }

    double tong = 0;
    for (int i = 0; i < E; i++) {
        int ru = findRoot(edges[i].u);
        int rv = findRoot(edges[i].v);

        if (ru != rv) {
            parent[ru] = rv;
            tong += edges[i].w;
            cout << edges[i].u << " - " << edges[i].v << " : " << edges[i].w << "\n";
        }
    }

    cout << "Tong trong so: " << tong << "\n";
    return 0;
}