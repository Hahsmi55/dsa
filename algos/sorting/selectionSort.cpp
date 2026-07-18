#include <iostream>
#include<climits>
using namespace std;

int findMin( int A[], int low, int high){

    int min = A[low];
    int minIndex = 0;

    for (int i = low + 1; i < high; i++)
    {
        if (A[i] < min)
        {
            min = A[i];
            minIndex = i;
        }
    }
    
    return minIndex;
}

void swap( int A[], int a, int b){

    if (a == b)
    {
        return;
    }
    
    int temp;

    temp = A[a];
    A[a] = A[b];
    A[b] = temp;
}

void printArr(int A[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << A[i] << endl;
    }
};

void selectionSort(int A[], int n){

    for (int i = 0; i < n - 1; i++)
    {
        int min = findMin(A, i, n);

        cout << min << endl;
        swap(A, i, min);
    }  
}

int main() {
   
    int n = 6;
    int arr[n] = {64,22,1,2,8,10};

    printArr(arr, n);

    selectionSort(arr, n);

    cout << "after sorting" << endl;

    printArr(arr, n);
    return 0;
}