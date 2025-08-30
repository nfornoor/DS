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
        return new Node(val);
    if (val < root->val)
        root->left = insert(root->left, val);
    else if (val > root->val)
        root->right = insert(root->right, val);
    return root; // duplicates ignored
}

// Find minimum value node in a BST
Node *minValueNode(Node *node)
{
    Node *current = node;
    while (current && current->left)
        current = current->left;
    return current;
}

// Delete a value from BST
Node *deleteNode(Node *root, int val)
{
    if (!root)
        return root;

    if (val < root->val)
        root->left = deleteNode(root->left, val);
    else if (val > root->val)
        root->right = deleteNode(root->right, val);
    else
    {
        // Node found
        // Case 1 & 2: node with 0 or 1 child
        if (!root->left)
        {
            Node *temp = root->right;
            delete root;
            return temp;
        }
        else if (!root->right)
        {
            Node *temp = root->left;
            delete root;
            return temp;
        }

        // Case 3: node with 2 children
        Node *temp = minValueNode(root->right); // inorder successor
        root->val = temp->val;
        root->right = deleteNode(root->right, temp->val);
    }
    return root;
}

// Inorder Traversal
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
    int n, val;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter elements: ";
    for (int i = 0; i < n; i++)
    {
        cin >> val;
        root = insert(root, val);
    }

    cout << "Inorder traversal of BST: ";
    inorder(root);
    cout << endl;

    cout << "Enter value to delete: ";
    cin >> val;
    root = deleteNode(root, val);

    cout << "Inorder traversal after deletion: ";
    inorder(root);
    cout << endl;

    return 0;
}
