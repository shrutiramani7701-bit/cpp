#include <iostream>
using namespace std;

class TimeConverter
{
public:
    int hours = 0, minutes = 0, seconds = 0;

    // Constructor 1: Seconds to HH:MM:SS
    TimeConverter(int sec)
    {
        this->seconds = sec;

        while (this->seconds >= 3600)
        {
            this->seconds -= 3600;
            this->hours++;
        }

        while (this->seconds >= 60)
        {
            this->seconds -= 60;
            this->minutes++;
        }

        cout << "HH:MM:SS => "
             << this->hours << ":";

        if (this->minutes < 10)
            cout << "0";

        cout << this->minutes << ":";

        if (this->seconds < 10)
            cout << "0";

        cout << this->seconds << endl;
    }

    // Constructor 2: HH:MM:SS to Seconds
    TimeConverter(int hour, int min, int sec)
    {
        this->hours = hour;
        this->minutes = min;
        this->seconds = sec;

        this->seconds += this->hours * 3600;
        this->seconds += this->minutes * 60;

        cout << "Total seconds: "
             << this->seconds << endl;
    }
};

int main()
{
    int h1, m1, s1, choice;

    cout << "1. (From seconds to HH:MM:SS)" << endl;
    cout << "2. (From HH:MM:SS to seconds)" << endl;

    cout << "Enter Your choice: ";
    cin >> choice;

    switch (choice)
    {
        case 1:
        {
            cout << "Enter seconds: ";
            cin >> s1;

            TimeConverter t1(s1);
            break;
        }

        case 2:
        {
            cout << "Enter hours: ";
            cin >> h1;

            cout << "Enter minutes: ";
            cin >> m1;

            cout << "Enter seconds: ";
            cin >> s1;

            TimeConverter t2(h1, m1, s1);
            break;
        }

        default:
        {
            cout << "Enter Valid Choice !!";
        }
    }

    return 0;
}
