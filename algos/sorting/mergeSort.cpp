#include <iostream>
using namespace std;

void printArr(int A[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << A[i] << endl;
    }
};

void merge(int A[], int mid, int low, int high)
{
    int i = low;
    int j = mid + 1;
    int k = low;
    int B[100];

    while (i <= mid && j <= high)
    {
        if (A[i] < A[j])
        {
            B[k] = A[i];
            i++;
            k++;
        }
        else
        {
            B[k] = A[j];
            j++;
            k++;
        }

        while (i <= mid)
        {
            B[k] = A[i];
            i++;
            k++;
        }

        while (j <= high)
        {
            B[k] = A[j];
            j++;
            k++;
        }

        for (int i = low; i <= high; i++)
        {
            A[i] = B[i];
        }
    }
}

void mergeSort(int A[], int low, int high)
{
    int mid = (low + high) / 2;
    if (low < high)
    {
        mergeSort(A, low, mid);
        mergeSort(A, mid + 1, high);
        merge(A, mid, low, high);
    }
}

int main()
{
    int arr[7] = {1, 9, 7, 3, 8, 5, 0};
    cout << "before sorted" << endl;
    printArr(arr, 7);
    mergeSort(arr, 0, 6);
    cout << "after sorted" << endl;
    printArr(arr, 7);

    return 0;
}