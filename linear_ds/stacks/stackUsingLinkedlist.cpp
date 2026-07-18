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

class StackUsingLL
{
public:
    Node *top;

    StackUsingLL()
    {
        this->top = nullptr;
    }

    void push(int value)
    {
        if (top == nullptr)
        {
            Node *newNode = new Node(value);
            top = newNode;
            return;
        }

        Node *newNode = new Node(value);
        newNode->next = top;
        top = newNode;
    }

    void pop(){
        if (top == nullptr)
        {
            cout << "stack is empty" << endl;
            return;
        }
        
        Node* topDelete = top;
        top = top->next;
        delete topDelete;
    }

    void display()
    {
        if (top == nullptr)
        {
            cout << "stack is empty" << endl;
            return;
        }

        Node* temp = top;

        while (temp != nullptr)
        {
            cout << temp->data << endl;
            temp = temp->next;
        }
    }

    void peek(){
        if (top == nullptr)
        {
            cout << " stack is empty" << endl;
            return;
        }

        cout << top->data << " is the top element" << endl;
    }

    void updateElement(int value, int newValue){
        if (top == nullptr)
        {
            cout << "stack is empty" << endl;
            return;
        }

        Node* temp = top;
        
        while (temp->data != value)
        {
            temp = temp->next;
        }
        
        temp->data = newValue;
    }

    void deleteElement(int value){
        if (top == nullptr)
        {
            cout << "stack is empty" << endl;
            return;
        }

        Node* temp = top;
        
        while (temp->next->data != value)
        {
            temp = temp->next;
        }
        
        Node* ElementtoDelete = top->next;
        top->next = top->next->next;

        delete ElementtoDelete;

    }
};

int main()
{
    StackUsingLL sull;
    sull.push(3);
    sull.push(5);
    sull.push(10);
    sull.display();
    sull.updateElement(5,1);
    sull.display();
    sull.deleteElement(1);
    sull.display();
    return 0;
}