#include <iostream>
using namespace std;
int isEven(int a) {
    if (a % 2 == 0) {
        return 1;
    }
    else {
        return 0;
    }
}
int main() {
    int counter = 0;
    int size;
    cout<<"Enter the size of the array: ";
    cin>>size;
    int arr[size];
    cout<<"Enter the array elements: ";
    for (int i = 0; i < size; i++) {
        cin>>arr[i];
    }
    int (*func[1])(int) = { isEven };
    for (int i = 0; i < size; i++) {
        if (func[0](arr[i]) == 1) {
            counter++;
        }
    }
    cout<<counter<<endl;
    return 0;
}