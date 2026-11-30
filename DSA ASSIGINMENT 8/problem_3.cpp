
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

    // Insert a node
    Node* insert(Node* root, int val) {

        if (root == NULL)
            return new Node(val);

        if (val < root->data)
            root->left = insert(root->left, val);

        else if (val > root->data)
            root->right = insert(root->right, val);

        return root;
    }

    // Find minimum value node
    Node* findMin(Node* root) {

        while (root != NULL && root->left != NULL)
            root = root->left;

        return root;
    }

    // Delete a node
    Node* deleteNode(Node* root, int key) {

        if (root == NULL)
            return NULL;

        if (key < root->data) {
            root->left = deleteNode(root->left, key);
        }

        else if (key > root->data) {
            root->right = deleteNode(root->right, key);
        }

        else {

            // Case 1: No child
            if (root->left == NULL &&
                root->right == NULL) {

                delete root;
                return NULL;
            }

            // Case 2: Only right child
            else if (root->left == NULL) {

                Node* temp = root->right;
                delete root;
                return temp;
            }

            // Case 2: Only left child
            else if (root->right == NULL) {

                Node* temp = root->left;
                delete root;
                return temp;
            }

            // Case 3: Two children
            else {

                Node* temp = findMin(root->right);

                root->data = temp->data;

                root->right = deleteNode(
                    root->right, temp->data
                );
            }
        }

        return root;
    }

    // Maximum depth
    int maxDepth(Node* root) {

        if (root == NULL)
            return 0;

        int left = maxDepth(root->left);
        int right = maxDepth(root->right);

        return 1 + max(left, right);
    }

    // Minimum depth
    int minDepth(Node* root) {

        if (root == NULL)
            return 0;

        if (root->left == NULL)
            return 1 + minDepth(root->right);

        if (root->right == NULL)
            return 1 + minDepth(root->left);

        return 1 + min(
            minDepth(root->left),
            minDepth(root->right)
        );
    }

    // Inorder traversal
    void inorder(Node* root) {

        if (root == NULL)
            return;

        inorder(root->left);
        cout << root->data << " ";
        inorder(root->right);
    }
};

int main() {

    BST b;

    // Insert elements
    b.root = b.insert(b.root, 50);
    b.root = b.insert(b.root, 30);
    b.root = b.insert(b.root, 70);
    b.root = b.insert(b.root, 20);
    b.root = b.insert(b.root, 40);
    b.root = b.insert(b.root, 60);
    b.root = b.insert(b.root, 80);

    cout << "Original BST: ";
    b.inorder(b.root);

    // Delete 30
    b.root = b.deleteNode(b.root, 30);

    cout << "\nAfter Deletion: ";
    b.inorder(b.root);

    cout << "\nMaximum Depth: ";
    cout << b.maxDepth(b.root);

    cout << "\nMinimum Depth: ";
    cout << b.minDepth(b.root);

    return 0;
}
