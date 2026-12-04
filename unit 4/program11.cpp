
#include <iostream>
#include <string>
using namespace std;

class Shape {
protected:
    string color;

public:
    Shape(string c) {
        color = c;
    }

    virtual void draw() {
        cout << "Drawing a shape" << endl;
    }

    virtual float area() {
        return 0;
    }

    virtual float perimeter() {
        return 0;
    }

    virtual void displayInfo() {
        cout << "Color: " << color << endl;
        cout << "Area: " << area() << endl;
        cout << "Perimeter: " << perimeter() << endl;
    }

    virtual ~Shape() {}
};

class Circle : public Shape {
    float radius;

public:
    Circle(string c, float r) : Shape(c) {
        radius = r;
    }

    void draw() override {
        cout << "Drawing Circle" << endl;
    }

    float area() override {
        return 3.14159 * radius * radius;
    }

    float perimeter() override {
        return 2 * 3.14159 * radius;
    }

    void displayInfo() override {
        cout << "--- Circle Details ---" << endl;
        Shape::displayInfo();
        cout << "Radius: " << radius << endl;
    }
};

class Square : public Shape {
    float side;

public:
    Square(string c, float s) : Shape(c) {
        side = s;
    }

    void draw() override {
        cout << "Drawing Square" << endl;
    }

    float area() override {
        return side * side;
    }

    float perimeter() override {
        return 4 * side;
    }

    void displayInfo() override {
        cout << "--- Square Details ---" << endl;
        Shape::displayInfo();
        cout << "Side: " << side << endl;
    }
};

void processShape(Shape *s) {
    cout << "\nProcessing Shape:" << endl;
    s->draw();
    s->displayInfo();
}

int main() {
    Circle c("Red", 5);
    Square s("Blue", 4);

    Shape *p1 = &c;
    Shape *p2 = &s;

    processShape(p1);
    processShape(p2);

    Shape *shapes[2];

    shapes[0] = new Circle("Yellow", 3);
    shapes[1] = new Square("Purple", 5);

    for (int i = 0; i < 2; i++) {
        shapes[i]->displayInfo();
        delete shapes[i];
    }

    return 0;
}
