#include <iostream>
using namespace std;

int main() {
    int arr[] = {1, 2, 3, 1};
    int n = 4;
    bool found = false;

    for(int i = 0; i < n; i++) {
        for(int j = i + 1; j < n; j++) {
            if(arr[i] == arr[j]) {
                found = true;
            }
        }
    }

    if(found)
        cout << "true";
    else
        cout << "false";

    return 0;
}