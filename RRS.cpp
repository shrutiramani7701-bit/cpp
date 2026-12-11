#include <iostream>

using namespace std;

class Train
{
private:
    int trainNumber;
    string trainName;
    string source;
    string destination;
    string trainTime;

    static int trainCount;

public:
    Train()
    {
        trainNumber = 0;
        trainName = "";
        source = "";
        destination = "";
        trainTime = "";
    }

    Train(int n, string name, string s, string d, string t)
    {
        trainNumber = n;
        trainName = name;
        source = s;
        destination = d;
        trainTime = t;
        trainCount++;
    }

    Train(const Train &t)
    {
        trainNumber = t.trainNumber;
        trainName = t.trainName;
        source = t.source;
        destination = t.destination;
        trainTime = t.trainTime;

        if (trainNumber != 0)
        {
            trainCount++;
        }
    }

   void deleteTrain()
{
    if (trainNumber != 0)
    {
        trainCount--;
        trainNumber = 0;
    }
}

    int getTrainNumber()
    {
        return trainNumber;
    }

    string getTrainName()
    {
        return trainName;
    }

    string getSource()
    {
        return source;
    }

    string getDestination()
    {
        return destination;
    }

    string getTrainTime()
    {
        return trainTime;
    }

    void setTrainNumber(int n)
    {
        trainNumber = n;
    }

    void setTrainName(string name)
    {
        trainName = name;
    }

    void setSource(string s)
    {
        source = s;
    }

    void setDestination(string d)
    {
        destination = d;
    }

    void setTrainTime(string t)
    {
        trainTime = t;
    }

    void inputTrainDetails()
    {
        cout << "Enter Train Number :- ";
        cin >> trainNumber;

        cout << "Enter Train Name :- ";
        cin >> trainName;

        cout << "Enter Source :- ";
        cin >> source;

        cout << "Enter Destination :- ";
        cin >> destination;

        cout << "Enter Train Time :- ";
        cin >> trainTime;

        trainCount++;
    }

    void displayTrainDetails()
    {
        cout << "Train Number :- " << trainNumber << endl;
        cout << "Train Name :- " << trainName << endl;
        cout << "Source :- " << source << endl;
        cout << "Destination :- " << destination << endl;
        cout << "Train Time :- " << trainTime << endl;
    }

    static int getTrainCount()
    {
        return trainCount;
    }
};

int Train::trainCount = 0;

class RailwaySystem
{
private:
    Train trains[100];
    int totalTrains;

public:
    RailwaySystem()
    {
        totalTrains = 0;
    }

    void addTrain()
    {
        if (totalTrains >= 100)
        {
            cout << "Train List is Full." << endl;
        }
        else
        {
            trains[totalTrains].inputTrainDetails();
            totalTrains++;
        }
    }

    void displayAllTrains()
    {
        if (totalTrains == 0)
        {
            cout << "No Train Records Available." << endl;
        }
        else
        {
            for (int i = 0; i < totalTrains; i++)
            {
                cout << "\nTrain " << i + 1 << " details:" << endl;
                trains[i].displayTrainDetails();
            }
        }
    }

    void searchTrainByNumber(int number)
    {
        int found = 0;

        for (int i = 0; i < totalTrains; i++)
        {
            if (trains[i].getTrainNumber() == number)
            {
                Train temp(trains[i]);

                cout << "Train Found." << endl;
                temp.displayTrainDetails();

                found = 1;
                break;
            }
        }

        if (found == 0)
        {
            cout << "Train with number " << number << " not found!" << endl;
        }
    }
};

int main()
{
    RailwaySystem r;
    int choice, number;

    do
    {
        cout << "\n\n--- Railway Reservation System Menu ---" << endl;
        cout << "1. Add New Train Record" << endl;
        cout << "2. Display All Train Records" << endl;
        cout << "3. Search Train by Number" << endl;
        cout << "4. Exit" << endl;
        cout << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        for (int i = 1; i <= 4; i++)
        {
            if (choice == i)
            {
                if (i == 1)
                {
                    r.addTrain();
                }
                else if (i == 2)
                {
                    r.displayAllTrains();
                }
                else if (i == 3)
                {
                    cout << "Enter Train Number to search: ";
                    cin >> number;

                    r.searchTrainByNumber(number);
                }
                else if (i == 4)
                {
                    cout << "Exiting the system. Goodbye!" << endl;
                }
            }
        }

        if (choice < 1 || choice > 4)
        {
            cout << "Invalid Choice." << endl;
        }

    } while (choice != 4);

    return 0;
}