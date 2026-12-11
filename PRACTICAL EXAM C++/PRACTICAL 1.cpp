
#include <iostream>
using namespace std;

// Create Book class
class Book
{
    public:

    // Data members
    string title;
    string author;
    int publishedYear;

    // Function to input book details
    void getData()
    {
        cout << "\nEnter Book Title: ";
        cin >> title;

        cout << "Enter Book Author: ";
        cin >> author;

        cout << "Enter Published Year: ";
        cin >> publishedYear;
    }

    // Function to display book details
    void displayData()
    {
        cout << "\nBook Title: " << title;
        cout << "\nBook Author: " << author;
        cout << "\nPublished Year: " << publishedYear;
        cout << "\n";
    }
};

// Main function
int main()
{
    // Create array of 3 objects
    Book b[3];

    int i;

    cout << "===== BOOK MANAGEMENT SYSTEM =====";

    // Input details of books
    for(i = 0; i < 3; i++)
    {
        cout << "\n\nEnter Details of Book "
             << i + 1 << endl;

        b[i].getData();
    }

    // Display all book details
    cout << "\n\n===== ALL BOOK DETAILS =====";

    for(i = 0; i < 3; i++)
    {
        cout << "\n\nBook Number: " << i + 1;

        b[i].displayData();
    }

    cout << "\nProgram Successfully Completed.";

    return 0;
}

