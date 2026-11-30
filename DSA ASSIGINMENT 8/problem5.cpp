
#include <bits/stdc++.h>
using namespace std;

class HeapSort {
public:

    // Max Heapify
    void maxHeapify(vector<int>& arr, int n, int i) {

        int largest = i;
        int left = 2 * i + 1;
        int right = 2 * i + 2;

        if (left < n && arr[left] > arr[largest])
            largest = left;

        if (right < n && arr[right] > arr[largest])
            largest = right;

        if (largest != i) {
            swap(arr[i], arr[largest]);

            maxHeapify(arr, n, largest);
        }
    }

    // Min Heapify
    void minHeapify(vector<int>& arr, int n, int i) {

        int smallest = i;
        int left = 2 * i + 1;
        int right = 2 * i + 2;

        if (left < n && arr[left] < arr[smallest])
            smallest = left;

        if (right < n && arr[right] < arr[smallest])
            smallest = right;

        if (smallest != i) {
            swap(arr[i], arr[smallest]);

            minHeapify(arr, n, smallest);
        }
    }

    // Increasing Order using Max Heap
    void increasingSort(vector<int>& arr) {

        int n = arr.size();

        // Build Max Heap
        for (int i = n / 2 - 1; i >= 0; i--) {
            maxHeapify(arr, n, i);
        }

        // Extract largest element
        for (int i = n - 1; i > 0; i--) {

            swap(arr[0], arr[i]);

            maxHeapify(arr, i, 0);
        }
    }

    // Decreasing Order using Min Heap
    void decreasingSort(vector<int>& arr) {

        int n = arr.size();

        // Build Min Heap
        for (int i = n / 2 - 1; i >= 0; i--) {
            minHeapify(arr, n, i);
        }

        // Extract smallest element
        for (int i = n - 1; i > 0; i--) {

            swap(arr[0], arr[i]);

            minHeapify(arr, i, 0);
        }
    }
};

int main() {

    HeapSort h;

    vector<int> arr = {40, 10, 30, 50, 20};

    vector<int> a = arr;
    vector<int> b = arr;

    h.increasingSort(a);

    cout << "Increasing Order: ";
    for (int x : a)
        cout << x << " ";

    h.decreasingSort(b);

    cout << "\nDecreasing Order: ";
    for (int x : b)
        cout << x << " ";

    return 0;
}
