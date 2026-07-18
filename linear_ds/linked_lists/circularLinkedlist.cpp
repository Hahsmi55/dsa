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

class circularLinkedList
{
public:
    Node *head;

    circularLinkedList()
    {
        head = nullptr;
    }

public:
    void insertNode(int n)
    {
        Node *newNode = new Node(n);
        if (head == nullptr)
        {
            head = newNode;
            newNode->next = head;
            return;
        }

        Node *temp = head;
        while (temp->next != head)
        {
            temp = temp->next;
        }

        temp->next = newNode;
        newNode->next = head;
    }

    void displayList()
    {
        if (head == nullptr)
        {
            cout << "list is emptyy" << endl;
        }
        Node *temp = head;
        do
        {
            cout << temp->data << endl;
            temp = temp->next;
        } while (temp != head);
    }

    void updateList(int oldN, int newN)
    {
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
        if (head->data == n)
        {
            Node *deleteHead;
            deleteHead = head;
            head = head->next;
            delete deleteHead;
        }

        Node *temp = head;

        while (temp->next != head)
        {
            bool deleted;
            if (temp->next->data == n)
            {
                Node *nodetoDelete;
                nodetoDelete = temp->next;
                temp->next = temp->next->next;
                delete nodetoDelete;
                deleted = true;
            }
            if (deleted)
            {
                return;
            }
            
        }
    }

    void deleteLastNode(){
        Node* temp = head;

        while (temp->next->next != head)
        {
            temp = temp->next;
        }

        Node* deleteLastN = temp->next;
        temp->next = head;
        delete deleteLastN;  
    }
};

int main()
{
    cout << "Hello, world!" << endl;
    circularLinkedList cll;
    cll.insertNode(1);
    cll.insertNode(8);
    cll.insertNode(0);
    cll.insertNode(2);
    cll.insertNode(2);
    cll.displayList();

    cll.updateList(0,1);
    cll.displayList();
    cll.deleteNode(8);
    cll.deleteLastNode();
    cll.displayList();
    return 0;
}