#include <iostream>
#define SIZE 100
using namespace std;

class Queue
{
public:
    int arr[SIZE];
    int front;
    int rear;

    Queue()
    {
        front = -1;
        rear = -1;
    }

    void Enqueue(int element)
    {

        if (isFull())
        {
            return;
        }
        
        if (isEmpty())
        {
            arr[++front] = element;
            rear++;

            return;
        }

        arr[++rear] = element;
    }

    void Dequeue()
    {
        if (isEmpty())
        {
            return;
        }

        front++;
    }

    void displayQueue()
    {

        if (isEmpty())
        {
            return;
        }

        for (int i = front; i <= rear; i++)
        {
            cout << arr[i] << endl;
        }
    }

    void firstVal()
    {
        if (isEmpty())
        {
            return;
        }

        cout << arr[front] << endl;
    }

    void lastVal()
    {
        if (isEmpty())
        {
            return;
        }

        cout << arr[rear] << endl;
    }

    void peek(int pos){
        if (isEmpty())
        {
            return;
        }
        
        if (pos > rear || pos < front)
        {
            cout << "index doesnt exist" << endl;
            return;
        }
        
        cout << arr[pos] << endl;
    }

    bool isEmpty()
    {
        if (front == -1)
        {
            return true;
        }
        else
        {
            return false;
        }
    }

    bool isFull()
    {
        if (rear == SIZE - 1)
        {
            return true;
        }
        else
        {
            return false;
        }
    }
};
int main()
{
    Queue q;
    q.Enqueue(5);
    q.Enqueue(10);
    q.Enqueue(8);
    q.Enqueue(9);
    q.Enqueue(7);
    q.Enqueue(0);
    q.displayQueue();
    cout << "after dequeueing" << endl;
    q.Dequeue();
    q.Dequeue();
    q.displayQueue();
    cout << "first val" << endl;
    q.firstVal();
    cout << "last val" << endl;
    q.lastVal();
    cout << "index at particular index" << endl;
    q.peek(1);
    return 0;
}