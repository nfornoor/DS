#include <bits/stdc++.h>
using namespace std;
// arr to tree
struct Node
{
    int val;
    Node *left, *right;
    Node(int data)
    {
        val = data;
        left = right = nullptr;
    }
};

Node *createtree(int arr[], int n)
{
    if (n == 0 || arr[0] == -1)
        return nullptr;

    Node *root = new Node(arr[0]);
    queue<Node *> q;
    q.push(root);
    int i = 1;

    while (!q.empty() && i < n)
    {
        Node *curr = q.front();
        q.pop();

        if (arr[i] != -1)
        {
            curr->left = new Node(arr[i]);
            q.push(curr->left);
        }
        i++;

        if (i < n && arr[i] != -1)
        {
            curr->right = new Node(arr[i]);
            q.push(curr->right);
        }
        i++;
    }
    return root;
}

void preorder(Node *root)
{
    if (!root)
        return;
    cout << root->val << " ";
    preorder(root->left);
    preorder(root->right);
}

void inorder(Node *root)
{
    if (!root)
        return;
    inorder(root->left);
    cout << root->val << " ";
    inorder(root->right);
}

void postorder(Node *root)
{
    if (!root)
        return;
    postorder(root->left);
    postorder(root->right);
    cout << root->val << " ";
}

int main()
{
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    int arr[n];
    cout << "Enter elements (-1 for NULL): ";
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    Node *root = createtree(arr, n);
    cout << "enter choice" << endl;
    int ch;
    cin >> ch;
    if (ch == 1)
    {
        cout << "\nPreorder: ";
        preorder(root);
    }
    else if (ch == 2)
    {
        cout << "\nInorder: ";
        inorder(root);
    }
    else
    {
        cout << "\nPostorder: ";
        postorder(root);
    }
    cout << endl;

    return 0;
}
