#include <iostream>
using namespace std;
double square(double x) {
    return x*x;
}
double cube(double x) {
    return x*x*x;
}
double apply(double x, double(*f)(double)) {
    return f(x);
}
int main() {
    double x;
    cin >> x;
    cout << apply(x, square) << endl;
    cout << apply(x, cube) << endl;
    return 0;
}
