#include <iostream>
using namespace std;
void reverseArray(int* ptrs[], int size) {
    for (int i = 0; i < size/2; i++) {
        int temp = *ptrs[i];
        *ptrs[i] = *ptrs[size - 1 - i];
        *ptrs[size - 1 - i] = temp;
    }
}
int main() {
    int size;
    cin >> size;
    int arr[size];
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }
    int *ptrs[size];
    for (int i = 0; i < size; i++) {
        ptrs[i]=&arr[i];
    }
    reverseArray(ptrs, size);
    for (int i = 0; i < size; i++) {
        cout<<arr[i]<<" ";
    }
    cout << endl;
    return 0;



}
