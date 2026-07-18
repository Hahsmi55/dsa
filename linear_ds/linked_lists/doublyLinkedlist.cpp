#include <iostream>
using namespace std;

class Node
{
public:
    int data;
    Node *next;
    Node *prev;

    Node(int d)
    {
        this->data = d;
        this->next = nullptr;
        this->prev = nullptr;
    }
};

class LinkedList
{
public:
    Node *head;
    LinkedList()
    {
        this->head = nullptr;
    }

    void createLL(int n)
    {
        if (head == nullptr)
        {
            Node *newNode = new Node(n);
            head = newNode;
            return;
        }
        Node *temp = head;
        while (temp->next != nullptr)
        {
            temp = temp->next;
        }
        Node *newNode = new Node(n);
        temp->next = newNode;
        newNode->prev = temp;
    }

    void update(int oldN, int newN)
    {
        if (head == nullptr)
        {
            cout << "list is empty" << endl;
        }

        if (head->data == oldN)
        {
            head->data = newN;
        }

        Node *temp = head;
        while (temp->next != nullptr)
        {
            bool updated;
            if (temp->data == oldN)
            {
                temp->data = newN;
                updated = true;
            }
            if (updated)
            {
                break;
            }
            
            temp = temp->next;

        }
    }

    void displayLL()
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

    void deleteLL(int n ){ 
        if (head == nullptr)
        {
            cout << "list is emptty" << endl;
            return;
        }

        if (head->data == n)
        {
            Node* temp = head;
            head = head->next;
            if (head != nullptr)
            {
                head->prev = nullptr;
            }
            
            delete temp;
            return;
        }

        Node *temp = head;
        while (temp != nullptr && temp->data != n)
        {
            temp = temp->next;
        }

        Node* nodeToDelete = temp;

        if (temp->prev != nullptr)
        {
            temp->prev->next = temp->next;
        }
        
        if (temp->next != nullptr)
        {
            temp->next->prev = temp->prev;
        }
        
        delete nodeToDelete;
    }
};

int main()
{
    LinkedList clist;
    clist.createLL(8);
    clist.createLL(6);
    clist.createLL(10);
    clist.createLL(9);
    clist.displayLL();
    clist.update(8, 6);
    clist.deleteLL(10);
    cout << "after updated" << endl;
    clist.displayLL();
}