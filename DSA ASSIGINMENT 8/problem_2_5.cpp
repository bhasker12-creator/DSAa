  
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

 
Node* predeccessor(Node* root, int key) {

    Node* ans = NULL;

    while (root != NULL) {

        if (key < root->data) {
            ans = root;
            root = root->right;
        }

        else if (key > root->data) {
            root = root->left;
        }

        else {
            if (root->left != NULL) {
                root = root->left;

                while (root->right != NULL)
                    root = root->right;

                return root;
            }

            break;
        }
    }

    return ans;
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
 
 cout << "Predeccessor of 50 is: " << b.predeccessor(b.root, 50)->data << endl;
 b.predeccessor(b.root, 50);
    return 0;
}