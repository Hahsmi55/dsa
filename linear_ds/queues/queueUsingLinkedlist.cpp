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

class Queue
{
public:
    Node *front;
    Node *rear;

    Queue()
    {
        front = nullptr;
        rear = nullptr;
    }

    bool isEmpty()
    {
        if (front == nullptr && rear == nullptr)
        {
            return true;
        }
        else
        {
            return false;
        }
    }

    void Enqueue(int n)
    {

        Node *newNode = new Node(n);
        if (isEmpty())
        {
            front = rear = newNode;
            cout << "done in" << endl;
            return;
        }

        rear->next = newNode;
        rear = newNode;
        cout << "done " << endl;
    }

    void Dequeue()
    {
        if (isEmpty())
        {
            cout << "queue is empty" << endl;
            return;
        }

        Node *deleteFront = front;
        front = front->next;

        delete deleteFront;
    }

    void lastVal()
    {
        if (isEmpty())
        {
            cout << "queue is empty" << endl;
            return;
        }

        cout << rear->data << endl;
    }

    void firstVal()
    {
        if (isEmpty())
        {
            cout << "queue is empty" << endl;
            return;
        }

        cout << front->data << endl;
    }

    void peek(int pos)
    {
        if (isEmpty())
        {
            cout << "queue is empty" << endl;
            return;
        }

        Node *temp = front;

        for (int i = 0; i < pos; i++)
        {
            temp = temp->next;
        }

        cout << temp->data << endl;
    }

    void displayQueue()
    {
        if (isEmpty())
        {
            cout << "queue is empty" << endl;
            return;
        }

        Node *temp = front;

        while (temp != nullptr)
        {
            cout << temp->data << endl;
            temp = temp->next;
        }
    }
};

int main()
{
    Queue q;
    q.Enqueue(4);
    q.Enqueue(0);
    q.Enqueue(2);
    q.Enqueue(5);
    q.Enqueue(9);
    q.Dequeue();
    q.displayQueue();
    cout << "first" << endl;
    q.firstVal();
    cout << "last" << endl;
    q.lastVal();
    q.peek(2);
    return 0;
}