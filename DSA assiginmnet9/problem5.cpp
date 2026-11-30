#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of vertices: ";
    cin >> n;

    int a[100][100];

    cout << "Enter adjacency matrix (0 for no edge):\n";
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            cin >> a[i][j];
        }
    }

    int source;
    cout << "Enter source: ";
    cin >> source;

    int dist[100];
    bool visited[100] = {0};

    for(int i = 0; i < n; i++)
        dist[i] = 999999;

    dist[source] = 0;

    for(int k = 0; k < n; k++) {
        int u = -1, min = 999999;

        for(int i = 0; i < n; i++) {
            if(!visited[i] && dist[i] < min) {
                min = dist[i];
                u = i;
            }
        }

        if(u == -1)
            break;

        visited[u] = true;

        for(int v = 0; v < n; v++) {
            if(!visited[v] && a[u][v] != 0 &&
               dist[u] + a[u][v] < dist[v]) {
                dist[v] = dist[u] + a[u][v];
            }
        }
    }

    cout << "Shortest distances:\n";

    for(int i = 0; i < n; i++) {
        if(dist[i] == 999999)
            cout << i << " : Unreachable\n";
        else
            cout << i << " : " << dist[i] << endl;
    }

    return 0;
}