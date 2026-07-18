#include <iostream>
using namespace std;

int linearSearch(int A[], int n, int toFound){

    int found = 0;
    for (int i = 0; i < n; i++)
    {
        if (A[i] == toFound)
        {
            found = A[i];
            return found;
        }
    }

    return found;
}

int main() {

    int n = 6;
    int arr[n] = {2,3,6,8,3,4};
    int element;

    cout << "Enter element to found" << endl;
    cin >> element;
    
    cout << linearSearch(arr, n , element) << endl;
    return 0;
}