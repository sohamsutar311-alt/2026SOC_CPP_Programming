
#include <iostream>
#include <string>
using namespace std;

template <typename T>
class Calculator {
private:
    T value1, value2;

public:
    Calculator(T a = T(), T b = T()) {
        value1 = a;
        value2 = b;
    }

    T add() const {
        return value1 + value2;
    }

    T subtract() const {
        return value1 - value2;
    }

    T multiply() const {
        return value1 * value2;
    }

    T divide() const {
        if (value2 == 0)
            throw "Division by zero!";
        return value1 / value2;
    }

    T findLarger() const {
        return (value1 > value2) ? value1 : value2;
    }

    T findSmaller() const {
        return (value1 < value2) ? value1 : value2;
    }

    void displayResults() const {
        cout << "Value 1: " << value1 << endl;
        cout << "Value 2: " << value2 << endl;
        cout << "Addition: " << add() << endl;
        cout << "Subtraction: " << subtract() << endl;
        cout << "Multiplication: " << multiply() << endl;

        try {
            cout << "Division: " << divide() << endl;
        }
        catch (const char *msg) {
            cout << "Division Error: " << msg << endl;
        }

        cout << "Larger Value: " << findLarger() << endl;
        cout << "Smaller Value: " << findSmaller() << endl;
    }
};

// Template specialization for string
template <>
class Calculator<string> {
private:
    string value1, value2;

public:
    Calculator(string a = "", string b = "") {
        value1 = a;
        value2 = b;
    }

    string add() const {
        return value1 + value2;
    }

    string findLarger() const {
        return (value1 > value2) ? value1 : value2;
    }

    string findSmaller() const {
        return (value1 < value2) ? value1 : value2;
    }

    void displayResults() const {
        cout << "Value 1: " << value1 << endl;
        cout << "Value 2: " << value2 << endl;
        cout << "Concatenation: " << add() << endl;
        cout << "Larger: " << findLarger() << endl;
        cout << "Smaller: " << findSmaller() << endl;
    }
};

int main() {
    Calculator<int> intCalc(10, 5);
    intCalc.displayResults();

    cout << endl;

    Calculator<float> floatCalc(3.14, 2.71);
    floatCalc.displayResults();

    cout << endl;

    Calculator<string> stringCalc("Hello ", "World");
    stringCalc.displayResults();

    return 0;
}
