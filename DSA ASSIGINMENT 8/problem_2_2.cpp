  
#include <bits/stdc++.h>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = NULL;
    }
};

class BST {
public:
    Node* root;

    BST() {
        root = NULL;
    }

    // Insert element
    Node* insert(Node* root, int val) {
        if (root == NULL)
            return new Node(val);

        if (val < root->data)
            root->left = insert(root->left, val);

        else if (val > root->data)
            root->right = insert(root->right, val);

        return root;
    }

int maximum(Node* root) {

    if (root == NULL)
        return -1;

    while (root->right != NULL) {
        root = root->right;
    }

    return root->data;
}
};

int main() {
    BST b;

    b.root = b.insert(b.root, 50);
    b.insert(b.root, 30);
    b.insert(b.root, 70);
    b.insert(b.root, 20);
    b.insert(b.root, 40);
    b.insert(b.root, 60);
    b.insert(b.root, 80);
 
    cout << "Maximum element in the BST is: " << b.maximum(b.root) << endl;
    b.maximum(b.root);
    return 0;
}