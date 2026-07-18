#include <iostream>
using namespace std;

void insertionSort(int A[], int n)
{
    for (int i = 1; i < n; i++)
    {
        int key = A[i];
        int j = i - 1;

        while (j >= 0 && A[j] > key)
        {
            A[j + 1] = A[j];
            j--;
        }

        A[j + 1] = key;
    }
}

void printArr(int A[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << A[i] << endl;
    }
};

int main()
{

    int n = 5;
    int arr[n] = {5, 3, 4, 1, 2};
    printArr(arr, n);

    insertionSort(arr, n);

    // cout << "after sorting" << endl;
    printArr(arr, n);
    return 0;
}