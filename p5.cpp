#include <iostream>
using namespace std;
int main() {
    int seconds, hours, minutes, s;
    cin >> seconds;
    hours = seconds / 3600;
    minutes = (seconds % 3600) / 60;
    s = seconds % 60;
    cout << hours << ":" << minutes << ":" << s;
    return 0;
}