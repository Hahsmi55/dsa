#include <iostream>
using namespace std;

int partition(int arr[], int low, int high)
{
    int pivot = arr[low];
    int i = low + 1;
    int j = high;
    int temp;

    do
    {
        while (arr[i] <= pivot)
        {
            i++;
        }

        while (arr[j] > pivot)
        {
            j--;
        }

        if (i < j)
        {
            temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }
    } while (i < j);

    temp = arr[j];
    arr[j] = arr[low];
    arr[low] = temp;

    return j;
};

void quickSort(int arr[], int low, int high)
{
    int pIndexed;
    if (low < high)
    {
        pIndexed = partition(arr, low, high);

        quickSort(arr, low, pIndexed - 1);
        quickSort(arr, pIndexed + 1, high);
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
    int arr[7] = {1, 9, 7, 3, 8, 5, 0};
    cout << "before sorted" << endl;
    printArr(arr, 7);
    quickSort(arr, 0, 6);
    cout << "after sorted" << endl;
    printArr(arr, 7);

    return 0;
}