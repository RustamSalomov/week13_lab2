#include <iostream>
using namespace std;
int main() {
    int size;
    cin >> size;
    int arr[size];
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }
    int* arr_ptr = new int[size+1];
    for (int i = 0; i < size; i++) {
        arr_ptr[i] = arr[i];
    }
    int n;
    cin >> n;
    arr_ptr[size] = n;
    for (int i = 0; i <= size; i++) {
        cout << arr_ptr[i] << " ";
    }
    cout << endl;
    delete[] arr_ptr;
    return 0;
}
