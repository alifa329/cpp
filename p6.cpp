#include <iostream>
using namespace std;
int main() {
    int number, a, b, sum, reverse;
    cin >> number;
    a = number / 10;
    b = number % 10;
    sum = a + b;
    reverse = b * 10 + a;
    cout << "Sum = " << sum << endl;
    cout << "Reverse = " << reverse;
    return 0;
}