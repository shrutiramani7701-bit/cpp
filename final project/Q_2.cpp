#include <iostream>
using namespace std;

class Employee
{
private:
    string name;
    int salary;
    string designation;

public:
    void setValue(string n, int s, string d)
    {
        name = n;
        salary = s;
        designation = d;
    }

    string getName()
    {
        return name;
    }

    int getSalary()
    {
        return salary;
    }

    string getDesignation()
    {
        return designation;
    }
};

int main()
{
    Employee e;

    string n, d;
    int s;

    cout << "Enter Employee Name: ";
    cin >> n;

    cout << "Enter Salary: ";
    cin >> s;

    cout << "Enter Designation: ";
    cin >> d;

    e.setValue(n, s, d);

    cout << "\nEmployee Details" << endl;
    cout << "Name: " << e.getName() << endl;
    cout << "Salary: " << e.getSalary() << endl;
    cout << "Designation: " << e.getDesignation() << endl;

    return 0;
}
