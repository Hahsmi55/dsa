#include <iostream>
using namespace std;

void bubbleSort(int A[], int n)
{
    int i, j, temp;

    for (i = 0; i < n ; i++)
    {
        for (j = i + 1; j < n; j++)
        {
            if (A[i] > A[j])
            {
                temp = A[i];
                A[i] = A[j];
                A[j] = temp;
            }
        }
    }
};

void printArr(int A[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << A[i] << endl;
    }
};

int main()
{
    int arr[9] = {1, 9, 7, 3, 8, 5, 0, 0, 12};
    cout << "before sorted" << endl;
    printArr(arr, 9);
    bubbleSort(arr,9);
    cout << "after sorted" << endl;
    printArr(arr, 9);

    return 0;
}