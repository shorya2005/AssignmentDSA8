#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;
    Node(int val) { data = val; left = right = NULL; }
};

bool isBSTUtil(Node* root, int min, int max) {
    if (!root) return true;
    if (root->data <= min || root->data >= max) return false;

    return isBSTUtil(root->left, min, root->data) &&
           isBSTUtil(root->right, root->data, max);
}

bool isBST(Node* root) {
    return isBSTUtil(root, -1000000, 1000000);
}

int main() {
    Node* root = new Node(20);
    root->left = new Node(10);
    root->right = new Node(30);

    cout << (isBST(root) ? "Yes" : "No");
}
