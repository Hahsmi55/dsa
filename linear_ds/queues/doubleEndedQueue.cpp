#include <iostream>
#define SIZE 10
using namespace std;

class DEqueue
{
public:
    int arr[SIZE];
    int front, rear;

    DEqueue()
    {
        front = -1;
        rear = -1;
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

    void insertFront(int n)
    {
        if (isFull())
        {
            return;
        }

        if (isEmpty())
        {
            front = rear = 0;
            arr[front] = n;
        }

        if (front == 0)
        {
            return;
        }

        arr[--front] = n;
    }

    void deleteFront()
    {
        if (isEmpty())
        {
            return;
        }

        front++;
    }

    void insertRear(int n)
    {
        if (isFull())
        {
            return;
        }

        if (isEmpty())
        {
            front++;
            arr[++rear] = n;
        }

        arr[++rear] = n;
    }

    void deleteRear()
    {
        if (isEmpty())
        {
            return;
        }

        rear--;
    }

    void display()
    {
        if (isEmpty())
        {
            cout << "Deque is empty\n";
            return;
        }

        for (int i = front; i <= rear; i++)
            cout << arr[i] << " ";

        cout << endl;
    }
};

int main()
{
    DEqueue dq;

    dq.insertFront(7);
    dq.deleteFront();
    dq.insertFront(2);
    dq.insertRear(9);
    dq.insertRear(1);
    dq.deleteRear();
    dq.deleteRear();
    dq.display();
    return 0;
}