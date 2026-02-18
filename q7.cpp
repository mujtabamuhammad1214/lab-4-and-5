#include <iostream>
#include <string>
using namespace std;

class Account {
private:
    string accountHolder;
    double balance;

public:
    static string bankName;     
    static float interestRate;   

  
    Account(string name, double bal) {
        accountHolder = name;
        balance = bal;
    }

    
    void deposit(double amount) {
        balance += amount;
        cout << accountHolder << " deposited " << amount << endl;
    }

    
    void showBalance() const {
        cout << "Account Holder: " << accountHolder << endl;
        cout << "Bank: " << bankName << endl;
        cout << "Interest Rate: " << interestRate << "%" << endl;
        cout << "Balance: " << balance << endl;
        cout << "--------------------------" << endl;
    }
};


string Account::bankName = "pak Bank";
float Account::interestRate = 5.0;

int main() {

    Account a1("Ali", 1000);
    Account a2("Sara", 2000);
    Account a3("Ahmed", 3000);
    a1.deposit(500);
    a2.deposit(1000);
    Account::interestRate = 6.5;  
    const Account a4("Zara", 4000);
    a4.showBalance();   
    a1.showBalance();
    a2.showBalance();
    a3.showBalance();

    return 0;
}
