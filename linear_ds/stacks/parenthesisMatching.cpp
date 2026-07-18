#include <iostream>
#include <string>
#define SIZE 10
using namespace std;

class Stack
{
public:
    int size, top;
    char arr[SIZE];

    Stack()
    {
        top = -1;
    }

    void push(char value)
    {
        if (top == SIZE - 1)
        {
            return;
        }

        arr[++top] = value;
    }

    bool pop()
    {
        if (isEmpty())
        {
            return false;
        }

        arr[top--];
        return true;
    }

    bool isEmpty()
    {
        if (top < 0)
        {
            return true;
        }
        else
            return false;
    }

    bool parenthesisMatching(string exp, int size)
    {
        for (int i = 0; i < size ; i++)
        {
            bool isPopped = true;
            if (exp[i] == '(')
            {
                push('(');
            }
            else if (exp[i] == ')')
            {
                isPopped = pop();
            }
            if (!isPopped)
                return false;
        }

        if (isEmpty())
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
    string arr = "7-(8(3*9)+11+12-8)";
    int size = arr.length();
    Stack s;

    if (s.parenthesisMatching(arr, size))
    {
        cout << "expression is balanced" << endl;
    }
    else
    {
        cout << "expression is imbalanced" << endl;
    }
}