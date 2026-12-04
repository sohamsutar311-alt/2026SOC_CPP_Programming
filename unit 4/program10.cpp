
#include <iostream>
using namespace std;

class Calculator {
public:
    int add(int a, int b) {
        return a + b;
    }

    double add(double a, double b) {
        return a + b;
    }

    int add(int a, int b, int c) {
        return a + b + c;
    }
};

class Distance {
    int feet, inches;

    void normalize() {
        feet += inches / 12;
        inches %= 12;
    }

public:
    Distance(int f = 0, int i = 0) {
        feet = f;
        inches = i;
        normalize();
    }

    Distance operator+(Distance d) {
        return Distance(feet + d.feet,
                        inches + d.inches);
    }

    Distance operator-(Distance d) {
        int a = feet * 12 + inches;
        int b = d.feet * 12 + d.inches;

        int diff = a - b;

        if (diff < 0)
            return Distance(0, 0);

        return Distance(diff / 12, diff % 12);
    }

    bool operator==(Distance d) {
        return feet == d.feet &&
               inches == d.inches;
    }

    friend ostream& operator<<(ostream& out,
                               Distance d) {
        out << d.feet << " feet "
            << d.inches << " inches";
        return out;
    }
};

int main() {
    Calculator c;

    cout << "Add int: " << c.add(5, 3) << endl;
    cout << "Add double: " << c.add(5.5, 3.2) << endl;
    cout << "Add three integers: "
         << c.add(5, 3, 2) << endl;

    Distance d1(5, 8), d2(3, 6);

    Distance d3 = d1 + d2;
    Distance d4 = d1 - d2;

    cout << "d1: " << d1 << endl;
    cout << "d2: " << d2 << endl;
    cout << "d1 + d2: " << d3 << endl;
    cout << "d1 - d2: " << d4 << endl;

    cout << "d1 == d2: "
         << (d1 == d2 ? "True" : "False")
         << endl;

    return 0;
}
