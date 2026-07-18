#include <iostream>
using namespace std;

class Node
{
public:
    int data;
    Node *next;

    Node(int d)
    {
        this->data = d;
        this->next = nullptr;
    }
};

class LinkedList
{
public:
    Node *head;

    LinkedList()
    {
        head = nullptr;
    }

    void insertNode(int n)
    {
        Node *newNode = new Node(n);
        if (head == nullptr)
        {
            head = newNode;
            return;
        }

        Node *temp = head;

        while (temp->next != nullptr)
        {
            temp = temp->next;
        }
        temp->next = newNode;
    }

    void displayList()
    {
        if (head == nullptr)
        {
            cout << "list is empty" << endl;
        }

        Node *temp = head;

        while (temp != nullptr)
        {
            cout << temp->data << endl;
            temp = temp->next;
        }
    }

    void updateList(int oldN, int newN)
    {
        if (head == nullptr)
        {
            cout << "list is empty" << endl;
            return;
        }

        if (head->data == oldN)
        {
            head->data = newN;
            return;
        }

        Node *temp = head;

        while (temp->data != oldN)
        {
            temp = temp->next;
        }

        temp->data = newN;
    }

    void deleteNode(int n)
    {
        if (head == nullptr)
        {
            cout << "list is empty" << endl;
            return;
        }

        if (head->data == n)
        {
            Node *ptr = head;
            head = head->next;
            delete ptr;

            return;
        }

        Node *temp = head;
        while (temp->next->data != n)
        {
            temp == temp->next; 
        }
        
        Node *nodetoDelete = temp->next;
        temp->next = temp->next->next;

        delete nodetoDelete;
    }
};

int main()
{
    LinkedList list;

    list.insertNode(3);
    list.insertNode(8);
    list.insertNode(10);
    list.displayList();
    list.updateList(8, 5);
    list.deleteNode(3);
    list.displayList();
}