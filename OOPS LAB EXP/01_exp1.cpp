#include <iostream>
#include <string>
using namespace std;

class BankAccount {
private:
    string customerName;
    int accountNo;
    string type;
    double balance;

public:
    void setDetails(string name, int acc, string accType, double bal) {
        customerName = name;
        accountNo = acc;
        type = accType;
        balance = bal;
    }

    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Amount deposited successfully.\n";
        } else {
            cout << "Invalid deposit amount.\n";
        }
    }

    void withdraw(double amount) {
        if (amount <= balance) {
            balance -= amount;
            cout << "Amount withdrawn successfully.\n";
        } else {
            cout << "Insufficient balance!\n";
        }
    }

    void showDetails() const  {
        cout << "Customer Name : " << customerName << endl;
        cout << "Account No.   : " << accountNo << endl;
        cout << "Account Type  : " << type << endl;
        cout << "Balance       : Rs. " << balance << endl;
    }
};

int main() {
    BankAccount acc;

    acc.setDetails("prathmesh solunke", 10012345, "Savings", 5000.0);

    acc.showDetails();
    acc.deposit(1500.0);
    acc.withdraw(2000.0);

    cout << "\nAfter Transactions:\n";
    acc.showDetails();

    return 0;
}
