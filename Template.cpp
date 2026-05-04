// Jason Huang
// CIS 1202 501
// May 3, 2026
#include <iostream>
#include <cmath>
using namespace std;

template <typename N>
N half(N num) {
    return num/2;
}

template <>
int half<int> (int num) {
    return round(static_cast<float>(num)/2);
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
