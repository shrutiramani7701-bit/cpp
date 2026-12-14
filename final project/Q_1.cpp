#include <iostream>
using namespace std;

class Rectangle
{
private:
    int length;
    int width;

public:
    void setValue(int l, int w)
    {
        length = l;
        width = w;
    }

    int getLength()
    {
        return length;
    }

    int getWidth()
    {
        return width;
    }

    int area()
    {
        return length * width;
    }
};

int main()
{
    Rectangle r;

    int l, w;

    cout << "Enter Length: ";
    cin >> l;

    cout << "Enter Width: ";
    cin >> w;

    r.setValue(l, w);

    cout << "\nLength: " << r.getLength() << endl;
    cout << "Width: " << r.getWidth() << endl;
    cout << "Area of Rectangle: " << r.area() << endl;

    return 0;
}
