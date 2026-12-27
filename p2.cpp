#include <iostream>
using namespace std;
int main() {
    int length, width, area, perimeter;
    cin >> length >> width;
    area = length * width;
    perimeter = 2 * (length + width);
    cout << "Area = " << area << endl;
    cout << "Perimeter = " << perimeter;
    return 0;
}