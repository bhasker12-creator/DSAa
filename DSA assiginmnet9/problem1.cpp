#include <bits/stdc++.h>
using namespace std;

vector<int> bfsOfGraph(int V, vector<int> adj[]) {
    vector<int> bfs;
    vector<int> vis(V, 0);

    queue<int> q;
    q.push(0);
    vis[0] = 1;

    while (!q.empty()) {
        int node = q.front();
        q.pop();

        bfs.push_back(node);

        for (auto it : adj[node]) {
            if (!vis[it]) {
                vis[it] = 1;
                q.push(it);
            }
        }
    }

    return bfs;
}

int main() {
    //number of nodes 
    int V = 5;
    vector<int> adj[V];

    adj[0] = {1, 2};
    adj[1] = {0, 2, 3};
    adj[2] = {0, 1, 4};
    adj[3] = {1};
    adj[4] = {2};

    vector<int> ans = bfsOfGraph(V, adj);

    for (int node : ans) {
        cout << node << " ";
    }

    return 0;
}