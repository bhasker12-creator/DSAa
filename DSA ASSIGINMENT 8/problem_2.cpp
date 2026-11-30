 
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

    // Recursive Search
    bool searchRecursive(Node* root, int key) {
        if (root == NULL)
            return false;

        if (root->data == key)
            return true;

        if (key < root->data)
            return searchRecursive(root->left, key);

        return searchRecursive(root->right, key);
    }

    // Non-Recursive (Iterative) Search
    bool searchIterative(Node* root, int key) {
        while (root != NULL) {

            if (root->data == key)
                return true;

            else if (key < root->data)
                root = root->left;

            else
                root = root->right;
        }

        return false;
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

    int key = 40;

    if (b.searchRecursive(b.root, key))
        cout << "Found using Recursive Search\n";
    else
        cout << "Not Found\n";

    if (b.searchIterative(b.root, key))
        cout << "Found using Iterative Search\n";
    else
        cout << "Not Found\n";

    return 0;
}