#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
};

bool check(Node* root, int arr[], int &n) {
    if(root == nullptr)
        return false;

    for(int i = 0; i < n; i++) {
        if(arr[i] == root->data)
            return true;
    }

    arr[n] = root->data;
    n++;

    if(check(root->left, arr, n))
        return true;

    if(check(root->right, arr, n))
        return true;

    return false;
}

int main() {
    Node* root = new Node{10, nullptr, nullptr};
    root->left = new Node{20, nullptr, nullptr};
    root->right = new Node{10, nullptr, nullptr};

    int arr[100];
    int n = 0;

    if(check(root, arr, n))
        cout << "Duplicates Found";
    else
        cout << "No Duplicates";

    return 0;
}