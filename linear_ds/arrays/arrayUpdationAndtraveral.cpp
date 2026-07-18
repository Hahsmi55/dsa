#include <iostream>
using namespace std;

void printArr(int A[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << A[i] << "\n"
             << endl;
    }
}

int main()
{

    int size = 5;
    int arr[size];

    //initializing array
    cout << "enter five elements" << endl;

    for (int i = 0; i < size; i++)
    {
        cin >> arr[i];
    }

    //displayying array (traversal)
    printArr(arr, size);

    //updation of element by value
    int elementtoUpdate, value;
    cout << "enter the element that you want to update and the value with yoo want to update" << endl;

    cin >> elementtoUpdate;
    cin >> value;

    for (int i = 0; i < size; i++)
    {
        if (arr[i] == elementtoUpdate)
        {
            arr[i] = value;
        }
    }

    printArr(arr, size);

    //updation of element by index
    int index, value2;
    cout << "enter the index to update and value to with update" << endl;

    cin >> index;
    cin >> value2;
    if (index >= size)
    {
        cout << "cannot insert, index doesnt index" << endl;
    }

    arr[index] = value2;

    printArr(arr,size);
    
    return 0;
}