#include <iostream>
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

Node* insertBST(Node* root, int val) {
    if (!root) return new Node(val);
    if (val < root->data)
        root->left = insertBST(root->left, val);
    else
        root->right = insertBST(root->right, val);
    return root;
}

// (a) SEARCH — RECURSIVE
bool searchRec(Node* root, int key) {
    if (!root) return false;
    if (root->data == key) return true;
    if (key < root->data) return searchRec(root->left, key);
    return searchRec(root->right, key);
}

// (a) SEARCH — NON-RECURSIVE
bool searchIter(Node* root, int key) {
    while (root) {
        if (root->data == key) return true;
        else if (key < root->data) root = root->left;
        else root = root->right;
    }
    return false;
}

// (b) MAX ELEMENT
int maxElement(Node* root) {
    while (root->right) root = root->right;
    return root->data;
}

// (c) MIN ELEMENT
int minElement(Node* root) {
    while (root->left) root = root->left;
    return root->data;
}

// (d) INORDER SUCCESSOR
Node* inorderSuccessor(Node* root, int key) {
    Node* successor = NULL;
    while (root) {
        if (key < root->data) {
            successor = root;
            root = root->left;
        } else if (key > root->data) {
            root = root->right;
        } else {
            if (root->right) {
                root = root->right;
                while (root->left) root = root->left;
                successor = root;
            }
            break;
        }
    }
    return successor;
}

// (e) INORDER PREDECESSOR
Node* inorderPredecessor(Node* root, int key) {
    Node* pred = NULL;
    while (root) {
        if (key > root->data) {
            pred = root;
            root = root->right;
        } else if (key < root->data) {
            root = root->left;
        } else {
            if (root->left) {
                root = root->left;
                while (root->right) root = root->right;
                pred = root;
            }
            break;
        }
    }
    return pred;
}

int main() {
    Node* root = NULL;
    root = insertBST(root, 20);
    insertBST(root, 10);
    insertBST(root, 30);
    insertBST(root, 5);

    cout << searchRec(root, 10) << endl;
    cout << searchIter(root, 30) << endl;
    cout << minElement(root) << endl;
    cout << maxElement(root) << endl;

    Node* s = inorderSuccessor(root, 10);
    if (s) cout << s->data << endl;

    Node* p = inorderPredecessor(root, 20);
    if (p) cout << p->data << endl;
}
