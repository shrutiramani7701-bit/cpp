#include <iostream>

using namespace std;

class LibraryItem
{
private:
    string title;
    string author;
    string dueDate;

public:
    LibraryItem(string t, string a, string d)
    {
        title = t;
        author = a;
        dueDate = d;
    }

    string getTitle() const
    {
        return title;
    }

    string getAuthor() const
    {
        return author;
    }

    string getDueDate() const
    {
        return dueDate;
    }

    void setTitle(string newTitle)
    {
        title = newTitle;
    }

    void setAuthor(string newAuthor)
    {
        author = newAuthor;
    }

    void setDueDate(string newDueDate)
    {
        dueDate = newDueDate;
    }

    virtual void checkOut() = 0;
    virtual void returnItem() = 0;
    virtual void displayDetails() const = 0;

    virtual ~LibraryItem()
    {
    }
};

class Book : public LibraryItem
{
public:
    string ISBN;
    int quantity;

    Book(string t, string a, string d, string i, int q)
        : LibraryItem(t, a, d)
    {
        if (q < 0)
        {
            throw "Quantity cannot be negative.";
        }

        if (i.length() != 10 && i.length() != 13)
        {
            throw "Invalid ISBN format.";
        }

        for (int j = 0; j < i.length(); j++)
        {
            if (i[j] < '0' || i[j] > '9')
            {
                throw "ISBN must contain only digits.";
            }
        }

        ISBN = i;
        quantity = q;
    }

    void checkOut()
    {
        if (quantity > 0)
        {
            quantity--;
            cout << "Book checked out successfully." << endl;
            cout << "Available Quantity: " << quantity << endl;
        }
        else
        {
            cout << "Book is not available." << endl;
        }
    }

    void returnItem()
    {
        quantity++;
        cout << "Book returned successfully." << endl;
        cout << "Available Quantity: " << quantity << endl;
    }

    void displayDetails() const
    {
        cout << "Item Type: Book" << endl;
        cout << "Title: " << getTitle() << endl;
        cout << "Author: " << getAuthor() << endl;
        cout << "Due Date: " << getDueDate() << endl;
        cout << "ISBN: " << ISBN << endl;
        cout << "Quantity: " << quantity << endl;
    }
};

class DVD : public LibraryItem
{
public:
    int duration;

    DVD(string t, string a, string d, int du)
        : LibraryItem(t, a, d)
    {
        if (du <= 0)
        {
            throw "Duration must be positive.";
        }

        duration = du;
    }

    void checkOut()
    {
        cout << "DVD checked out successfully." << endl;
    }

    void returnItem()
    {
        cout << "DVD returned successfully." << endl;
    }

    void displayDetails() const
    {
        cout << "Item Type: DVD" << endl;
        cout << "Title: " << getTitle() << endl;
        cout << "Author: " << getAuthor() << endl;
        cout << "Due Date: " << getDueDate() << endl;
        cout << "Duration: " << duration << " minutes" << endl;
    }
};

class Magazine : public LibraryItem
{
public:
    int issueNumber;

    Magazine(string t, string a, string d, int i)
        : LibraryItem(t, a, d)
    {
        if (i <= 0)
        {
            throw "Issue number must be positive.";
        }

        issueNumber = i;
    }

    void checkOut()
    {
        cout << "Magazine checked out successfully." << endl;
    }

    void returnItem()
    {
        cout << "Magazine returned successfully." << endl;
    }

    void displayDetails() const
    {
        cout << "Item Type: Magazine" << endl;
        cout << "Title: " << getTitle() << endl;
        cout << "Author: " << getAuthor() << endl;
        cout << "Due Date: " << getDueDate() << endl;
        cout << "Issue Number: " << issueNumber << endl;
    }
};

int main()
{
    LibraryItem* libraryItems[100];

    int count = 0;
    int choice, index;

    string title, author, dueDate, ISBN;
    int quantity, duration, issueNumber;

    do
    {
        cout << "\n===== LIBRARY MANAGEMENT SYSTEM =====" << endl;
        cout << "1. Add Book" << endl;
        cout << "2. Add DVD" << endl;
        cout << "3. Add Magazine" << endl;
        cout << "4. Display All Items" << endl;
        cout << "5. Search Item" << endl;
        cout << "6. Check Out Item" << endl;
        cout << "7. Return Item" << endl;
        cout << "8. Remove Item" << endl;
        cout << "9. Exit" << endl;

        cout << "Enter your choice: ";
        if (!(cin >> choice))
        {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Invalid Input." << endl;
            continue;
        }

        try
        {
            switch (choice)
            {
            case 1:
                if (count >= 100)
                {
                    cout << "Library is full." << endl;
                    break;
                }

                cout << "Enter Book Title: ";
                cin >> title;

                cout << "Enter Author Name: ";
                cin >> author;

                cout << "Enter Due Date: ";
                cin >> dueDate;

                cout << "Enter ISBN (10 or 13 digits): ";
                cin >> ISBN;

                cout << "Enter Quantity: ";
                if (!(cin >> quantity))
                {
                    cin.clear();
                    cin.ignore(1000, '\n');
                    cout << "Invalid Quantity." << endl;
                    break;
                }

                libraryItems[count] = new Book(title, author, dueDate, ISBN, quantity);
                count++;

                cout << "Book Added Successfully." << endl;
                break;

            case 2:
                if (count >= 100)
                {
                    cout << "Library is full." << endl;
                    break;
                }

                cout << "Enter DVD Title: ";
                cin >> title;

                cout << "Enter Author Name: ";
                cin >> author;

                cout << "Enter Due Date: ";
                cin >> dueDate;

                cout << "Enter Duration in minutes: ";
                if (!(cin >> duration))
                {
                    cin.clear();
                    cin.ignore(1000, '\n');
                    cout << "Invalid Duration." << endl;
                    break;
                }

                libraryItems[count] = new DVD(title, author, dueDate, duration);
                count++;

                cout << "DVD Added Successfully." << endl;
                break;

            case 3:
                if (count >= 100)
                {
                    cout << "Library is full." << endl;
                    break;
                }

                cout << "Enter Magazine Title: ";
                cin >> title;

                cout << "Enter Author Name: ";
                cin >> author;

                cout << "Enter Due Date: ";
                cin >> dueDate;

                cout << "Enter Issue Number: ";
                if (!(cin >> issueNumber))
                {
                    cin.clear();
                    cin.ignore(1000, '\n');
                    cout << "Invalid Issue Number." << endl;
                    break;
                }

                libraryItems[count] = new Magazine(title, author, dueDate, issueNumber);
                count++;

                cout << "Magazine Added Successfully." << endl;
                break;

            case 4:
                if (count == 0)
                {
                    cout << "No Items Available." << endl;
                }

                for (int i = 0; i < count; i++)
                {
                    cout << "\nItem Number: " << i + 1 << endl;
                    libraryItems[i]->displayDetails();
                }
                break;

            case 5:
                cout << "Enter Item Title to Search: ";
                cin >> title;

                index = -1;

                for (int i = 0; i < count; i++)
                {
                    if (libraryItems[i]->getTitle() == title)
                    {
                        index = i;
                        break;
                    }
                }

                if (index != -1)
                {
                    cout << "Item Found." << endl;
                    libraryItems[index]->displayDetails();
                }
                else
                {
                    cout << "Item Not Found." << endl;
                }
                break;

            case 6:
                cout << "Enter Item Number: ";
                if (!(cin >> index))
                {
                    cin.clear();
                    cin.ignore(1000, '\n');
                    cout << "Invalid Item Number." << endl;
                    break;
                }

                if (index >= 1 && index <= count)
                {
                    libraryItems[index - 1]->checkOut();
                }
                else
                {
                    cout << "Invalid Item Number." << endl;
                }
                break;

            case 7:
                cout << "Enter Item Number: ";
                if (!(cin >> index))
                {
                    cin.clear();
                    cin.ignore(1000, '\n');
                    cout << "Invalid Item Number." << endl;
                    break;
                }

                if (index >= 1 && index <= count)
                {
                    libraryItems[index - 1]->returnItem();
                }
                else
                {
                    cout << "Invalid Item Number." << endl;
                }
                break;

            case 8:
                cout << "Enter Item Number to Remove: ";
                if (!(cin >> index))
                {
                    cin.clear();
                    cin.ignore(1000, '\n');
                    cout << "Invalid Item Number." << endl;
                    break;
                }

                if (index >= 1 && index <= count)
                {
                    delete libraryItems[index - 1];

                    for (int i = index - 1; i < count - 1; i++)
                    {
                        libraryItems[i] = libraryItems[i + 1];
                    }

                    count--;

                    cout << "Item Removed Successfully." << endl;
                }
                else
                {
                    cout << "Invalid Item Number." << endl;
                }
                break;

            case 9:
                cout << "Thank You for Using Library Management System." << endl;
                break;

            default:
                cout << "Invalid Choice." << endl;
            }
        }
        catch (const char* msg)
        {
            cout << "Error: " << msg << endl;
        }
        catch (...)
        {
            cout << "General Exception Occurred." << endl;
        }

    } while (choice != 9);

    for (int i = 0; i < count; i++)
    {
        delete libraryItems[i];
    }

    return 0;
}
