#include <iostream>
#include <algorithm>
using namespace std;

struct Edge {
    int u, v, w;
};

int parent[100];

int find(int x) {
    if(parent[x] == x)
        return x;
    return parent[x] = find(parent[x]);
}

int main() {
    int n, e;
    cout << "Enter vertices and edges: ";
    cin >> n >> e;

    Edge edges[100];

    for(int i = 0; i < e; i++) {
        cin >> edges[i].u >> edges[i].v >> edges[i].w;
    }

    for(int i = 0; i < n; i++)
        parent[i] = i;

    sort(edges, edges + e, [](Edge a, Edge b) {
        return a.w < b.w;
    });

    int cost = 0, count = 0;

    cout << "MST edges:\n";

    for(int i = 0; i < e; i++) {
        int a = find(edges[i].u);
        int b = find(edges[i].v);

        if(a != b) {
            parent[a] = b;
            cout << edges[i].u << " - " << edges[i].v
                 << " : " << edges[i].w << endl;

            cost += edges[i].w;
            count++;

            if(count == n - 1)
                break;
        }
    }

    cout << "Total cost: " << cost;
    return 0;
}