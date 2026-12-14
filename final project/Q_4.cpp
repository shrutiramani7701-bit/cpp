#include <iostream>
using namespace std;

class Shape
{
private:
    string color;

public:
    void setColor(string c)
    {
        color = c;
    }

    string getColor()
    {
        return color;
    }

    virtual void display()
    {
        cout << "Shape Details" << endl;
    }
};

class Circle : public Shape
{
private:
    float radius;

public:
    Circle(float r)
    {
        radius = r;
        setColor("Red");
    }

    void display()
    {
        cout << "Circle Details" << endl;
        cout << "Color: " << getColor() << endl;
        cout << "Radius: " << radius << endl;
        cout << "Area: " << 3.14 * radius * radius << endl;
    }
};

class Rectangle : public Shape
{
private:
    float length, width;

public:
    Rectangle(float l, float w)
    {
        length = l;
        width = w;
        setColor("Blue");
    }

    void display()
    {
        cout << "Rectangle Details" << endl;
        cout << "Color: " << getColor() << endl;
        cout << "Length: " << length << endl;
        cout << "Width: " << width << endl;
        cout << "Area: " << length * width << endl;
    }
};

int main()
{
    Circle c(5);
    Rectangle r(10, 5);

    Shape *s[2];

    s[0] = &c;
    s[1] = &r;

    for(int i = 0; i < 2; i++)
    {
        s[i]->display();
        cout << endl;
    }

    return 0;
}
