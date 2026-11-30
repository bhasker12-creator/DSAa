#include <iostream>
using namespace std;

int main() {
    int arr[] = {2, 3, 2, 4, 3, 2};
    int n = 6;
    bool visited[6] = {false};

    for(int i = 0; i < n; i++) {
        if(visited[i])
            continue;

        int count = 1;

        for(int j = i + 1; j < n; j++) {
            if(arr[i] == arr[j]) {
                count++;
                visited[j] = true;
            }
        }

        cout << arr[i] << " -> " << count << " times" << endl;
    }

    return 0;
}