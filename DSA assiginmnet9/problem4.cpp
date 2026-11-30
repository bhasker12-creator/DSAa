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

    bool visited[100] = {0};
    visited[0] = true;

    int cost = 0;

    cout << "MST edges:\n";

    for(int k = 0; k < n - 1; k++) {
        int min = 999999;
        int x = -1, y = -1;

        for(int i = 0; i < n; i++) {
            if(visited[i]) {
                for(int j = 0; j < n; j++) {
                    if(!visited[j] && a[i][j] != 0 && a[i][j] < min) {
                        min = a[i][j];
                        x = i;
                        y = j;
                    }
                }
            }
        }

        if(x == -1) {
            cout << "Graph is disconnected";
            return 0;
        }

        cout << x << " - " << y << " : " << min << endl;
        visited[y] = true;
        cost += min;
    }

    cout << "Total cost: " << cost;
    return 0;
}