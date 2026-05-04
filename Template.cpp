// Jason Huang
// CIS 1202 501
// May 3, 2026
#include <iostream>
using namespace std;

template <typename N>
N half(N num) {
    return num/2;
}

int main() {
    double a = 7.0;
    float b = 5.0f;
    int c = 3;
    cout << half(a) << endl;
    cout << half(b) << endl;
    cout << half(c) << endl;
    return 0;
}
