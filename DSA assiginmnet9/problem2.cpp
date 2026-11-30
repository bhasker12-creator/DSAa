#include <bits/stdc++.h>
using namespace std;

class Solution {
private:
    void dfs(int node, vector<int> adj[], int vis[], vector<int> &ls) {
        vis[node] = 1;
        ls.push_back(node);

        for (auto it : adj[node]) {
            if (!vis[it]) {
                dfs(it, adj, vis, ls);
            }
        }
    }

public:
    vector<int> dfsOfGraph(int V, vector<int> adj[]) {
        int vis[V] = {0};
        vector<int> ls;

        dfs(0, adj, vis, ls);
        return ls;
    }
};

int main() {
    int V = 5;
    vector<int> adj[V];

    adj[0] = {1, 2};
    adj[1] = {0, 2};
    adj[2] = {0, 1, 3, 4};
    adj[3] = {2};
    adj[4] = {2};

    Solution obj;
    vector<int> ans = obj.dfsOfGraph(V, adj);

    for (int node : ans) {
        cout << node << " ";
    }

    return 0;
}