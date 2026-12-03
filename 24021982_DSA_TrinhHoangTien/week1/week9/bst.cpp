
#include <iostream>
using namespace std;

// Khai bao node
struct Node {
    int data;
    Node* left;
    Node* right;
};

// Tao node moi
Node* createNode(int x) {
    Node* p = new Node;
    p->data = x;
    p->left = NULL;
    p->right = NULL;
    return p;
}

// Chen node vao BST
Node* insert(Node* root, int x) {
    if (root == NULL) {
        return createNode(x);
    }

    if (x < root->data) {
        root->left = insert(root->left, x);
    }
    else if (x > root->data) {
        root->right = insert(root->right, x);
    }

    return root;
}

// Duyet LNR (Inorder)
void inorder(Node* root) {
    if (root == NULL) return;

    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

// Tim kiem
bool search(Node* root, int x) {
    if (root == NULL) return false;

    if (root->data == x) return true;

    if (x < root->data)
        return search(root->left, x);

    return search(root->right, x);
}

int main() {
    Node* root = NULL;

    int a[] = {50, 30, 70, 20, 40, 60, 80};

    for (int x : a) {
        root = insert(root, x);
    }

    cout << "Inorder: ";
    inorder(root);

    cout << "\nTim 40: ";
    cout << (search(root, 40) ? "Found" : "Not Found");

    return 0;
}
