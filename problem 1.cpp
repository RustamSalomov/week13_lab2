#include <iostream>
using namespace std;
int add(int a, int b) {
    return a + b;
}
int main() {
    int a, b;
    cin >> a >> b;
    int (*ptr_add)(int, int);
    ptr_add = add;
    int adding =  ptr_add(a, b);
    cout << adding << endl;
    return 0;
}