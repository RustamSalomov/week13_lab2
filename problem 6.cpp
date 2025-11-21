#include <iostream>
using namespace std;
int maxValue(int* ptrs[], int size) {
    int max = 0;
    for (int i = 0; i < size; i++) {
        if (max<*ptrs[i]) {
            max = *ptrs[i];
        }
    }
    return max;
}
int main() {
    int size;
    cout << "Enter the size of the array: ";
    cin >> size;
    int arr[size];
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }
    int *ptrs[size];
    for (int i = 0; i < size; i++) {
        ptrs[i] = &arr[i];
    }
    cout << maxValue(ptrs, size);
    return 0;
}