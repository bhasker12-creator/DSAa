
#include <iostream>
#include <climits>
using namespace std;

class node {
public:
    int data;
    node* left;
    node* right;

    node(int value) {
        data = value;
        left = nullptr;
        right = nullptr;
    }
};

class BSt {
public:
    node* root;

    BSt() {
        root = nullptr;
    }

    // Insert a node
    node* insert(node* root, int value) {

        if (root == nullptr) {
            return new node(value);
        }

        if (value < root->data) {
            root->left = insert(root->left, value);
        }
        else if (value > root->data) {
            root->right = insert(root->right, value);
        }

        return root;
    }

    // Check whether tree is BST
    bool checkbst(node* root, long long min, long long max) {

        if (root == nullptr) {
            return true;
        }

        if (root->data <= min || root->data >= max) {
            return false;
        }

        return checkbst(root->left, min, root->data) &&
               checkbst(root->right, root->data, max);
    }

    // Main checking function
    bool isBST(node* root) {
        return checkbst(root, LLONG_MIN, LLONG_MAX);
    }
};

int main() {

    int n;

    cout << "Enter the number of nodes in the tree:" << endl;
    cin >> n;

    BSt bst;

    for (int i = 0; i < n; i++) {

        int value;

        cout << "Enter the value of node " << i + 1 << endl;
        cin >> value;

        bst.root = bst.insert(bst.root, value);
    }

    if (bst.isBST(bst.root)) {
        cout << "The binary tree is a valid BST." << endl;
    }
    else {
        cout << "The binary tree is not a valid BST." << endl;
    }

    return 0;
}
