#include <iostream>
#define SIZE 4
using namespace std;

class CircularQueue
{
public:
    int arr[SIZE];
    int front;
    int rear;

    CircularQueue()
    {
        front = rear = -1;
    }

    bool isFull()
    {
        if (front == 0 && rear == SIZE - 1)
        {
            return true;
        }

        return false;
    }

    bool isEmpty()
    {
        if (front == -1)
        {
            return true;
        }

        return false;
    }

    void Enqueue(int value)
    {
        if (isFull())
        {
            return;
        }
        if (isEmpty())
        {
            arr[++front] = value;
            rear++;
            return;
        }

        int index = (rear + 1) % SIZE;
        arr[index] = value;
        rear = index;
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

        for (int i = front; i < SIZE; i++)
        {
            cout << arr[i] << endl;
        }

        for (int i = rear; i < front; i++)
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

    void peek(int pos)
    {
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
};

int main()
{
    CircularQueue cq;
    cq.Enqueue(5);
    cq.Enqueue(8);
    cq.Enqueue(0);
    cq.Enqueue(1);
    cq.displayQueue();
    cout << "after" << endl;
    cq.Dequeue();
    cq.Enqueue(9);
    cq.displayQueue();
    return 0;
}