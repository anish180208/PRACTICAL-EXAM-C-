
#include <iostream>
using namespace std;

// Abstract base class
class Shape
{
    public:

    // Pure virtual function
    virtual void area() = 0;

    // Pure virtual function
    virtual void draw() = 0;
};

// Derived class Circle
class Circle : public Shape
{
    private:

    float radius;

    public:

    // Constructor
    Circle(float r)
    {
        radius = r;
    }

    // Calculate circle area
    void area()
    {
        float a;

        a = 3.14 * radius * radius;

        cout << "\nCircle Area: " << a;
    }

    // Draw circle
    void draw()
    {
        cout << "\nDrawing Circle";
    }
};

// Derived class Rectangle
class Rectangle : public Shape
{
    private:

    float length;
    float width;

    public:

    // Constructor
    Rectangle(float l, float w)
    {
        length = l;
        width = w;
    }

    // Calculate rectangle area
    void area()
    {
        float a;

        a = length * width;

        cout << "\nRectangle Area: " << a;
    }

    // Draw rectangle
    void draw()
    {
        cout << "\nDrawing Rectangle";
    }
};

// Main function
int main()
{
    // Create Circle object
    Circle c(5);

    // Create Rectangle object
    Rectangle r(10, 5);

    // Create Shape pointer array
    Shape *s[2];

    // Store object addresses
    s[0] = &c;

    s[1] = &r;

    cout << "===== SHAPE DETAILS =====";

    // Call area and draw functions
    for(int i = 0; i < 2; i++)
    {
        cout << "\n\nShape Number: " << i + 1;

        s[i]->area();

        s[i]->draw();

        cout << "\n";
    }

    cout << "\nProgram Completed Successfully.";

    return 0;
}

