#include <iostream>
using namespace std;

// Base Class
class BankAccount
{
private:
    int accountNumber;
    string accountHolderName;
    double balance;

public:
    BankAccount(int no, string name, double b)
    {
        accountNumber = no;
        accountHolderName = name;
        balance = b;
    };

    void deposit(double amount)
    {
        if (amount > 0)
        {
            balance = balance + amount;
            cout << "Amount Deposit Successfully !" << endl;
        }
        else
        {
            cout << "Please Enter Valid Amount !" << endl;
        }
    };

    virtual void withdraw(double amount)
    {
        if (amount > 0 && amount <= balance)
        {
            balance = balance - amount;
            cout << "Amount Withdraw Successfully !" << endl;
        }
        else
        {
            cout << "Insufficient Balance !" << endl;
        }
    };

    double getBalance()
    {
        return balance;
    };

    void displayAccountInfo()
    {
        cout << "Account Number :- " << accountNumber << endl;
        cout << "Account Holder Name :- " << accountHolderName << endl;
        cout << "Account Balance :- " << balance << endl;
    };

    virtual double calculateInterest()
    {
        return 0;
    };
};

// Savings Account
class SavingsAccount : public BankAccount
{
private:
    double interestRate;

public:
    SavingsAccount(int no, string name, double b, double rate)
        : BankAccount(no, name, b)
    {
        interestRate = rate;
    };

    double calculateInterest()
    {
        return getBalance() * interestRate / 100;
    };
};

// Checking Account
class CheckingAccount : public BankAccount
{
private:
    double overdraftLimit;

public:
    CheckingAccount(int no, string name, double b, double limit)
        : BankAccount(no, name, b)
    {
        overdraftLimit = limit;
    };

    void withdraw(double amount)
    {
        if (amount > 0 && amount <= getBalance())
        {
            BankAccount::withdraw(amount);
        }
        else if (amount > getBalance() &&
                 amount <= getBalance() + overdraftLimit)
        {
            double extra = amount - getBalance();

            BankAccount::withdraw(getBalance());

            cout << "Overdraft Used :- " << extra << endl;
            cout << "Amount Withdraw Successfully !" << endl;
        }
        else
        {
            cout << "Overdraft Limit Exceeded !" << endl;
        }
    };

    void checkOverdraft(double amount)
    {
        if (amount > getBalance() &&
            amount <= getBalance() + overdraftLimit)
        {
            cout << "Overdraft Available !" << endl;
        }
        else
        {
            cout << "Overdraft Not Available !" << endl;
        }
    };
};

// Fixed Deposit Account
class FixedDepositAccount : public BankAccount
{
private:
    int term;

public:
    FixedDepositAccount(int no, string name, double b, int t)
        : BankAccount(no, name, b)
    {
        term = t;
    };

    double calculateInterest()
    {
        double rate = 7;
        return getBalance() * rate * term / (100 * 12);
    };
};

int main()
{
    int no1, no2, no3;
    string name1, name2, name3;
    double b1, b2, b3;
    double rate, limit;
    int term;

    cout << "--- Create Savings Account ---" << endl;
    cout << "Enter Account Number :- ";
    cin >> no1;
    cout << "Enter Account Holder Name :- ";
    cin >> name1;
    cout << "Enter Balance :- ";
    cin >> b1;
    cout << "Enter Interest Rate :- ";
    cin >> rate;

    SavingsAccount s(no1, name1, b1, rate);

    cout << endl
         << "--- Create Checking Account ---" << endl;
    cout << "Enter Account Number :- ";
    cin >> no2;
    cout << "Enter Account Holder Name :- ";
    cin >> name2;
    cout << "Enter Balance :- ";
    cin >> b2;
    cout << "Enter Overdraft Limit :- ";
    cin >> limit;

    CheckingAccount c(no2, name2, b2, limit);

    cout << endl
         << "--- Create Fixed Deposit Account ---" << endl;
    cout << "Enter Account Number :- ";
    cin >> no3;
    cout << "Enter Account Holder Name :- ";
    cin >> name3;
    cout << "Enter Balance :- ";
    cin >> b3;
    cout << "Enter Term (Months) :- ";
    cin >> term;

    FixedDepositAccount f(no3, name3, b3, term);

    // Polymorphism
    BankAccount *accounts[3] = {&s, &c, &f};

    while (true)
    {
        int choice, ch;
        int acc;

        cout << endl;
        cout << "------ BANKING SYSTEM ------" << endl;
        cout << "1. Savings Account" << endl;
        cout << "2. Checking Account" << endl;
        cout << "3. Fixed Deposit Account" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter Your Choice :- ";
        cin >> choice;

        if (choice >= 1 && choice <= 3)
        {
            acc = choice - 1;

            cout << endl;
            cout << "--- Account Menu ---" << endl;
            cout << "1. Deposit Money" << endl;
            cout << "2. Withdraw Money" << endl;
            cout << "3. Check Balance" << endl;
            cout << "4. Display Account Information" << endl;
            cout << "5. Calculate Interest" << endl;
            cout << "6. Back" << endl;
            cout << "Enter Your Choice :- ";
            cin >> ch;

            if (ch == 1)
            {
                double amount;
                cout << "Enter Deposit Amount :- ";
                cin >> amount;
                accounts[acc]->deposit(amount);
            }
            else if (ch == 2)
            {
                double amount;
                cout << "Enter Withdraw Amount :- ";
                cin >> amount;
                accounts[acc]->withdraw(amount);
            }
            else if (ch == 3)
            {
                cout << "Remaining Balance :- "
                     << accounts[acc]->getBalance() << endl;
            }
            else if (ch == 4)
            {
                accounts[acc]->displayAccountInfo();
            }
            else if (ch == 5)
            {
                cout << "Interest Amount :- "
                     << accounts[acc]->calculateInterest() << endl;
            }
            else if (ch == 6)
            {
                continue;
            }
            else
            {
                cout << "Please Provide Valid Choice !" << endl;
            }
        }
        else if (choice == 4)
        {
            cout << "Thank You For Using Banking System !" << endl;
            break;
        }
        else
        {
            cout << "Please Provide Valid Choice !" << endl;
        }
    }

    return 0;
}
