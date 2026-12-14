#include <iostream>
using namespace std;

class Shape
{
private:
    string color;
    float area;

public:
    void setColor(string c)
    {
        color = c;
    }

    string getColor()
    {
        return color;
    }

    void setArea(float a)
    {
        area = a;
    }

    float getArea()
    {
        return area;
    }
};

class Circle : public Shape
{
public:
    void calculateArea(float r)
    {
        setArea(3.14 * r * r);
    }
};

class Rectangle : public Shape
{
public:
    void calculateArea(float l, float w)
    {
        setArea(l * w);
    }
};

int main()
{
    Circle c;
    Rectangle r;

    c.setColor("Red");
    c.calculateArea(5);

    r.setColor("Blue");
    r.calculateArea(10, 5);

    cout << "Circle Details" << endl;
    cout << "Color: " << c.getColor() << endl;
    cout << "Area: " << c.getArea() << endl;

    cout << "\nRectangle Details" << endl;
    cout << "Color: " << r.getColor() << endl;
    cout << "Area: " << r.getArea() << endl;

    return 0;
}
