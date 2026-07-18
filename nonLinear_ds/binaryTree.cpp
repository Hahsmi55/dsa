#include <iostream>
using namespace std;

class Node
{
public:
    int data;
    Node *right;
    Node *left;

    Node(int d)
    {
        this->data = d;
        right = nullptr;
        left = nullptr;
    }
};

class BinaryTree
{
private:
    Node *root;

    Node *insertNode(Node *root, int nD)
    {
        Node *newNode = new Node(nD);

        if (root == nullptr)
        {
            root = newNode;
            return root;
        }

        if (nD < root->data)
        {
            root->left = insertNode(root->left, nD);
        }

        if (nD > root->data)
        {
            root->right = insertNode(root->right, nD);
        }

        return root;
    }

    void inorderTraversal(Node *root)
    {
        if (root != nullptr)
        {
            inorderTraversal(root->left);
            cout << root->data << endl;
            inorderTraversal(root->right);
        }
    }

    int search(Node *ptr, int val)
    {
        if (ptr != nullptr)
        {
            if (ptr->data == val)
            {
                return 1;
            }

            if (val < ptr->data)
            {
                return search(ptr->left, val);
            }
            else
            {
                return search(ptr->right, val);
            }
        }

        return 0;
    }

    Node *findPre(Node *node)
    {
        root = root->left;

        while (root->right != nullptr)
        {
            root = root->right;
        }
        
        return root;
    }

        Node *deleteN(Node * root, int val)
        {
            if (root == nullptr)
            {
                return nullptr;
            }
            
            if (root->left == nullptr && root->right == nullptr)
            {
                free(root);
                return nullptr;
            }
            
            Node* temp;

            if (root->data < val)
            {
                root->right = deleteN(root->right, val);
            }
            else if (root->data > val)
            {
               root->left = deleteN(root->left, val);
            }
            else
            {
                temp = findPre(root);
                root->data = temp->data;
                root->left = deleteN(root->left, temp->data);
            }

            return root;
        }

    public:
        BinaryTree()
        {
            root = nullptr;
        }

        void add(int d)
        {
            root = insertNode(this->root, d);
        }

        void inOrder()
        {
            inorderTraversal(this->root);
        }

        void binarySearch(int val)
        {
            if (search(this->root, val))
            {
                cout << "value is found" << endl;
                return;
            }
            cout << "value is not found" << endl;
        }

        Node *deleteNode(int val)
        {
            return deleteN(this->root, val);
        }
    };
    
    int main()
    {

        BinaryTree btree;
        btree.add(4);
        btree.add(1);
        btree.add(2);
        btree.add(5);
        btree.inOrder();
        // btree.binarySearch(4);
        btree.deleteNode(5);
        cout << "after" << endl;
        btree.inOrder();
        return 0;
    }