
#include <iostream>
#include <typeinfo>
using namespace std;

template <typename T>
T findMax(T a, T b) {
    return (a > b) ? a : b;
}

template <typename T>
T findMin(T a, T b) {
    return (a < b) ? a : b;
}

template <typename T>
void swapValues(T &a, T &b) {
    T temp = a;
    a = b;
    b = temp;
}

template <typename T>
T findMax3(T a, T b, T c) {
    T max = a;
    if (b > max) max = b;
    if (c > max) max = c;
    return max;
}

template <typename T>
T findMin3(T a, T b, T c) {
    T min = a;
    if (b < min) min = b;
    if (c < min) min = c;
    return min;
}

template <typename T, typename U>
void displayComparison(T a, U b) {
    cout << "Comparing " << a << " and " << b << endl;
    cout << "Max: " << ((a > b) ? a : b) << endl;
    cout << "Min: " << ((a < b) ? a : b) << endl;
}

int main() {
    int a = 10, b = 20;

    cout << "Integer values: " << a << ", " << b << endl;
    cout << "Max: " << findMax(a, b) << endl;
    cout << "Min: " << findMin(a, b) << endl;

    swapValues(a, b);
    cout << "After swap: " << a << ", " << b << endl;

    float x = 3.14, y = 2.71, z = 4.2;

    cout << "\nFloat values: " << x << ", " << y << ", " << z << endl;
    cout << "Max: " << findMax3(x, y, z) << endl;
    cout << "Min: " << findMin3(x, y, z) << endl;

    displayComparison(10, 3.14);
    displayComparison('B', 65);

    return 0;
}
