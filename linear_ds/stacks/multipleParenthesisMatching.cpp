#include <iostream>
#include <string>
#define SIZE 10
using namespace std;

class Stack
{
public:
    int top;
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

    bool pop(char value)
    {
        if (isEmpty())
        {
            return false;
        }
        if (arr[top] == value)
        {
            arr[top--];
            return true;
        }
        else
        {
            return false;
        }
    }

    bool isEmpty()
    {
        if (top == -1)
        {
            return true;
        }
        else
        {
            return false;
        }
    }

    bool parenthesisMatching(string exp, int size)
    {
        for (int i = 0; i < size; i++)
        {
            bool isPopped = true;
            if (exp[i] == '(' || exp[i] == '[' || exp[i] == '{')
            {
                push(exp[i]);
            }
            else if (exp[i] == ')')
            {
                isPopped = pop('(');
            }
            else if (exp[i] == ']')
            {
                isPopped = pop('[');
            }
            else if (exp[i] == '}')
            {
                isPopped = pop('{');
            }

            if (!isPopped)
                return false;
        }

        if (!isEmpty())
        {
            return false;
        }
        else
        {
            return true;
        }
    }
};

int main()
{
    string exp = "{[23-9-(9-8)]-(9-4)}";
    int size = exp.length();
    Stack s;
    if (s.parenthesisMatching(exp, size))
    {
        cout << "expression is balanced" << endl;
    }
    else
    {
        cout << "expression is imbalanced" << endl;
    }

    return 0;
}