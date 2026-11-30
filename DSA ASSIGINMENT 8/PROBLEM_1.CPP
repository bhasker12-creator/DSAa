
#include <iostream>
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

class bst {
public:

    // Preorder: Root Left Right
    void preorder(node* root) {
        if (root == nullptr)
            return;

        cout << root->data << " ";
        preorder(root->left);
        preorder(root->right);
    }

    // Inorder: Left Root Right
    void inorder(node* root) {
        if (root == nullptr)
            return;

        inorder(root->left);
        cout << root->data << " ";
        inorder(root->right);
    }

    // Postorder: Left Right Root
    void postorder(node* root) {
        if (root == nullptr)
            return;

        postorder(root->left);
        postorder(root->right);
        cout << root->data << " ";
    }
};

int main() {

    bst bt;

    // Creating binary tree
    node* root = new node(1);

    root->left = new node(2);
    root->right = new node(3);

    root->left->left = new node(4);
    root->left->right = new node(5);

    // Calling class functions
    cout << "Preorder: ";
    bt.preorder(root);

    cout << "\nInorder: ";
    bt.inorder(root);

    cout << "\nPostorder: ";
    bt.postorder(root);

    return 0;
}
