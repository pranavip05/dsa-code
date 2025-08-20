#include <iostream>
#include <stack>
using namespace std;
struct Node {
    int data;
    Node* left;
    Node* right;
    bool isThreaded;
    Node(int value) : data(value), left(nullptr), right(nullptr), isThreaded(false) {}
};

void populateThreadedPointers(Node* root) {
    if (root == nullptr) return;

    stack<Node*> s;
    Node* current = root;
    Node* prev = nullptr;

    while (current || !s.empty()) {
        while (current) {
            s.push(current);
            current = current->left;
        }
        current = s.top();
        s.pop();
        if (prev && !prev->right) {
            prev->right = current;
            prev->isThreaded = true;
        }
        prev = current;
        current = current->right;
    }
}

Node* leftMost(Node* node) {
    while (node && node->left)
        node = node->left;
    return node;
}

void inorderTraversal(Node* root) {
    Node* current = leftMost(root);
    while (current) {
        cout << current->data << " ";
        if (current->isThreaded)
            current = current->right;
        else
            current = leftMost(current->right);
    }
    cout << endl;
}

int main() {
    // Sample binary tree
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->right->left = new Node(6);
    root->right->right = new Node(7);
    populateThreadedPointers(root);
    inorderTraversal(root);

    return 0;
}
