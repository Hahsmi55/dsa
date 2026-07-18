#include <iostream>
#include <algorithm>
using namespace std;

int binarySearch(int A[], int element, int low, int high)
{
    int found = 0;
    int mid = (low + high) / 2;

    if (low <= high)
    {
        if (A[mid] == element)
        {
            found = A[mid];
            return found;
        }

        if (A[mid] > element)
        {
            return binarySearch(A, element, low, mid - 1);
        }
        else
        {
            return binarySearch(A, element, mid + 1, high);
        }
    }
    
    return found;
}

int main()
{

    int size = 7;
    int arr[size] = {0, 6, 5, 7, 2, 8, 9};
    int low = 0;
    int high = size - 1;

    sort(arr, arr + size);

    int found = binarySearch(arr, 0, low, high);

    cout << found << endl;

    return 0;
}