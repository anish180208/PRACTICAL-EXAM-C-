
#include <iostream>
using namespace std;

// Create Person class
class Person
{
    private:

    // Private data members
    string name;
    int age;
    string address;

    public:

    // Parameterized constructor
    Person(string n, int a, string ad)
    {
        name = n;
        age = a;
        address = ad;
    }

    // Setter function for name
    void setName(string n)
    {
        name = n;
    }

    // Getter function for name
    string getName()
    {
        return name;
    }

    // Setter function for age
    void setAge(int a)
    {
        age = a;
    }

    // Getter function for age
    int getAge()
    {
        return age;
    }

    // Setter function for address
    void setAddress(string ad)
    {
        address = ad;
    }

    // Getter function for address
    string getAddress()
    {
        return address;
    }

    // Display person details
    void display()
    {
        cout << "\nName: " << getName();

        cout << "\nAge: " << getAge();

        cout << "\nAddress: " << getAddress();

        cout << "\n";
    }
};

// Main function
int main()
{
    int n;

    cout << "Enter Number of Persons: ";
    cin >> n;

    // Create objects using pointers
    Person **p = new Person*[n];

    string name;
    string address;
    int age;

    // Input person details
    for(int i = 0; i < n; i++)
    {
        cout << "\nEnter Person " << i + 1
             << " Details";

        cout << "\nEnter Name: ";
        cin >> name;

        cout << "Enter Age: ";
        cin >> age;

        cout << "Enter Address: ";
        cin >> address;

        // Call parameterized constructor
        p[i] = new Person(name, age, address);
    }

    // Display all person details
    cout << "\n\n===== PERSON DETAILS =====";

    for(int i = 0; i < n; i++)
    {
        cout << "\n\nPerson Number: " << i + 1;

        p[i]->display();
    }

    // Delete dynamically created objects
    for(int i = 0; i < n; i++)
    {
        delete p[i];
    }

    delete[] p;

    cout << "\nProgram Completed Successfully.";

    return 0;
}

