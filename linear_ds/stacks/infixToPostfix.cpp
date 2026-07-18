#include <iostream>
#include <string>
#define SIZE 100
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
            cout << "stack is overflow. cannot push" << endl;
            return;
        }

        arr[++top] = value;
    }

    char pop()
    {
        return arr[top--];
    }

    bool isEmpty()
    {
        if (top < 0)
        {
            return true;
        }
        else
        {
            return false;
        }
    }

    bool isOperand(char element)
    {
        if (element >= 'A' && element <= 'Z')
        {
            return true;
        }
        if (element >= 'a' && element <= 'z')
        {
            return true;
        }
        if (element >= '0' && element <= '9')
        {
            return true;
        }

        return false;
    }

    bool isOperator(char element)
    {
        if (element == '-' || element == '+' || element == '*' || element == '/' || element == '^')
        {
            return true;
        }
        return false;
    }

    int precedence(char element)
    {
        if (element == '^')
        {
            return 3;
        }

        if (element == '/' || element == '*')
        {
            return 2;
        }
        if (element == '-' || element == '+')
        {
            return 1;
        }

        return 0;
    }

    string postFixConverter(string exp)
    {
        string postFix = "";
        int size = exp.length();

        for (int i = 0; i < size; i++)
        {
            if (isOperand(exp[i]))
            {
                postFix += exp[i];
            }

            if (exp[i] == '(')
            {
                push(exp[i]);
            }

            if (exp[i] == ')')
            {
                while (arr[top] != '(')
                {
                    char poppedChar = pop();
                    postFix += poppedChar;
                }

                pop();
            }

            if (isOperator(exp[i]))
            {
                if (precedence(exp[i]) > precedence(arr[top]))
                {
                    push(exp[i]);
                }
                else
                {
                    while ((precedence(arr[top]) > precedence(exp[i])) || (precedence(arr[top]) == exp[i] && exp[i] != '^'))
                    {
                        char poppedChar = pop();
                        postFix += poppedChar;
                    }
                    push(exp[i]);
                }
            }
        }

        while(!isEmpty())
        {
            char poppedChar = pop();
            postFix += poppedChar;
        }

        return postFix;
    }
};

int main()
{
    string expression = "A*(B+C)/D+E^F^G";
    Stack s;
    string postFixExp = s.postFixConverter(expression);
    cout << postFixExp << endl;
    return 0;
}