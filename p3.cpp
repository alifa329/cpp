#include <iostream>
using namespace std;
int main() {
    const double TAX = 0.06;
    double cost, total;
    cin >> cost;
    total = cost + cost * TAX;
    cout << "Total cost = " << total;
    return 0;
}