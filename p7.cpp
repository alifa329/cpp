#include <iostream>
using namespace std;
int main() {
    int number, a, b, c, d, e, sum;
    cin >> number;
    a = number / 10000;
    b = (number / 1000) % 10;
    c = (number / 100) % 10;
    d = (number / 10) % 10;
    e = number % 10;
    sum = a + b + c + d + e;
    cout << "Sum = " << sum;
    return 0;
}