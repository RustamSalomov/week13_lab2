#include <iostream>
using namespace std;
int* filterEven(int arr[], int n, int& newSize) {
    newSize = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] % 2 == 0) {
            newSize++;
        }
    }
    int* newArr = new int[newSize];
    int k = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] % 2 == 0) {
            newArr[k++] = arr[i];
        }
    }
    return newArr;
}
int main() {
    int n;
    cin >> n;
    int* arr_ptr = new int[n];
    for (int i = 0; i < n; i++) {
        cin >> arr_ptr[i];
    }
    int m;
    int* ev = filterEven(arr_ptr, n, m);
    for (int i = 0; i < n; i++) {
        cout<<ev[i]<<" ";
    }
    cout << endl;
    delete[] ev;
    delete[] arr_ptr;
    return 0;
}