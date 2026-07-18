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
    int size = 6;
    int arr[size] = {2,5,8,10};

    //insertion of an element at a particular index
    int insertingValue, index;
    cout << "enter the value you want to insert and index where you want to insert" << endl;
    cin >> insertingValue;
    cin >> index;

    for (int i = 4 ; i > index; i--)
    {
        arr[i] = arr[i-1];
    }
    arr[index] = insertingValue;

    printArr(arr,size);

    //deletion of an element
    int deleteIndex;
    cout << "Enter index you want to delete" << endl;
    cin >> deleteIndex;

    for (int i = deleteIndex; i < size ; i++)
    {
        arr[i] = arr[i+1];
    }
    size = size - 1;
    
    printArr(arr,size);

    return 0;
}