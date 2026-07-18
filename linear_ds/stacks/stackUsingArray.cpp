#include <iostream>
#define SIZE 10
using namespace std;

class Stack
{
public:
    int size, top;
    int arr[SIZE];

    Stack()
    {
        top = -1;
    }

    void push(int value)
    {
        if (top == SIZE-1)
        {
            cout << "stack is overflow. cannot push" << endl;
            return;
        }

        arr[++top] = value;
    }

    void pop(){
        if (top < 0 )
        {
            cout << "stack is empty" << endl;
            return;
        }

        cout << arr[top] << "element is popped" << endl;
        arr[top--];
    }

    void peek(){
        if(top < 0){
            cout << "stack is empty" << endl;
            return;
        }

        cout << arr[top] << " is the top element" << endl;
        
    }

    void display(){
        if (top < 0) 
        {
            cout << "stack is empty" << endl;
            return;
        }
        
        for (int i = 0; i < SIZE; i++)
        {
            cout << arr[i] << endl;
        }
    
    }

    void deleteElement(int index){
        for (int i = index; i < SIZE; i++)
        {
           arr[i] = arr[i + 1];
        }
        cout << "deleted " << endl;
    }

    void update(int index, int value){
        if (top < 0)
        {
            cout << "stack is empty" << endl;
            return;
        }

        arr[index] = value;
        
    }
};

int main()
{
    cout << "Hello, world!" << endl;
    return 0;
}