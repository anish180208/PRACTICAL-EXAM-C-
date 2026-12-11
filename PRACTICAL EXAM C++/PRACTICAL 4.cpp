
#include <iostream>
using namespace std;

// Base class
class Animal
{
    private:

    string name;
    string sound;

    public:

    // Set animal details
    void setData(string n, string s)
    {
        name = n;
        sound = s;
    }

    // Getter for name
    string getName()
    {
        return name;
    }

    // Getter for sound
    string getSound()
    {
        return sound;
    }

    // Virtual function
    virtual void displayDetails()
    {
        cout << "\nAnimal Details";
    }
};

// Derived class Dog
class Dog : public Animal
{
    public:

    // Override virtual function
    void displayDetails()
    {
        cout << "\nAnimal Name: " << getName();

        cout << "\nAnimal Sound: " << getSound();

        cout << "\nType: Dog";
    }
};

// Derived class Cat
class Cat : public Animal
{
    public:

    // Override virtual function
    void displayDetails()
    {
        cout << "\nAnimal Name: " << getName();

        cout << "\nAnimal Sound: " << getSound();

        cout << "\nType: Cat";
    }
};

// Main function
int main()
{
    // Create Dog object
    Dog d;

    // Create Cat object
    Cat c;

    // Set dog details
    d.setData("Dog", "Bark");

    // Set cat details
    c.setData("Cat", "Meow");

    // Create array of Animal pointers
    Animal *a[2];

    // Store addresses of objects
    a[0] = &d;

    a[1] = &c;

    cout << "===== ANIMAL DETAILS =====";

    // Call virtual function
    for(int i = 0; i < 2; i++)
    {
        cout << "\n\nAnimal Number: " << i + 1;

        a[i]->displayDetails();

        cout << "\n";
    }

    cout << "\nProgram Completed Successfully.";

    return 0;
}

