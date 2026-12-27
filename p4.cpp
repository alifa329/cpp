#include <iostream>
using namespace std;
int main() {
    const double INSURANCE = 0.05;
    const double TAX = 0.03;
    double salary, net;
    cin >> salary;
    net = salary - salary * INSURANCE - salary * TAX;
    cout << "Net salary = " << net;
    return 0;
}