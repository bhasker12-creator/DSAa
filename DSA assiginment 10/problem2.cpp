#include <iostream>
using namespace std;

int main() {
    int A[] = {1, 2, 3, 4};
    int B[] = {3, 4, 5, 6};

    for(int i = 0; i < 4; i++) {
        for(int j = 0; j < 4; j++) {
            if(A[i] == B[j]) {
                cout << A[i] << " ";
                break;
            }
        }
    }

    return 0;
}