
#include <iostream>
using namespace std;

// Base class
class Animal
{
    private:

    string name;
    string sound;

    public:

    // Function to set animal details
    void setData(string n, string s)
    {
        name = n;
        sound = s;
    }

    // Getter function for name
    string getName()
    {
        return name;
    }

    // Getter function for sound
    string getSound()
    {
        return sound;
    }
};

// Derived class Dog
class Dog : public Animal
{
    public:

    // Function to display dog sound
    void makeSound()
    {
        cout << "\nDog Name: " << getName();

        cout << "\nDog Sound: " << getSound();

        cout << "\nDog is barking.";
    }
};

// Derived class Cat
class Cat : public Animal
{
    public:

    // Function to display cat sound
    void makeSound()
    {
        cout << "\nCat Name: " << getName();

        cout << "\nCat Sound: " << getSound();

        cout << "\nCat is meowing.";
    }
};

// Main function
int main()
{
    // Create Dog object
    Dog d;

    // Create Cat object
    Cat c;

    cout << "===== ANIMAL SOUND SYSTEM =====";

    // Set dog details
    d.setData("Dog", "Bark");

    // Set cat details
    c.setData("Cat", "Meow");

    // Display dog sound
    cout << "\n\n===== DOG DETAILS =====";

    d.makeSound();

    // Display cat sound
    cout << "\n\n===== CAT DETAILS =====";

    c.makeSound();

    cout << "\n\nProgram Completed Successfully.";

    return 0;
}

