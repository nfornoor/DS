#include <bits/stdc++.h>
using namespace std;

// BST Node
struct Node
{
    int val;
    Node *left;
    Node *right;
    Node(int data)
    {
        val = data;
        left = right = nullptr;
    }
};

// Insert a value into BST
Node *insert(Node *root, int val)
{
    if (!root)
        return new Node(val); // Empty spot found, create new node
    if (val < root->val)
        root->left = insert(root->left, val); // Go left
    else if (val > root->val)
        root->right = insert(root->right, val); // Go right
    // If val == root->val, do nothing (no duplicates)
    return root;
}

// Inorder Traversal (to check insertion)
void inorder(Node *root)
{
    if (!root)
        return;
    inorder(root->left);
    cout << root->val << " ";
    inorder(root->right);
}

int main()
{
    Node *root = nullptr;

    // Example: insert initial values
    vector<int> arr = {50, 30, 70, 20, 40, 60, 80};
    for (int val : arr)
        root = insert(root, val);

    cout << "BST Inorder before insertion: ";
    inorder(root);
    cout << endl;

    // Insert a new value
    int newVal;
    cout << "Enter value to insert: ";
    cin >> newVal;
    root = insert(root, newVal);

    cout << "BST Inorder after insertion: ";
    inorder(root);
    cout << endl;

    return 0;
}
