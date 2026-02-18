#include <iostream>
#include <string>
using namespace std;


class Branch {
public:
    string branchName;
    string city;

    Branch(string name = "Unknown", string c = "Unknown") {
        branchName = name;
        city = c;
    }
};


class Account {
private:
    string accountHolder;
    double balance;
    Branch* branch;          

public:
    static string bankName;     
    static float interestRate;  

    
    Account(string holder, double bal, Branch* b) {
        accountHolder = holder;
        balance = bal;
        branch = b;           
    }

    
    void showBalance() const {
        cout << "Account Holder: " << accountHolder << endl;
        cout << "Bank: " << bankName << endl;
        cout << "Branch: " << branch->branchName << ", " << branch->city << endl;
        cout << "Interest Rate: " << interestRate << "%" << endl;
        cout << "Balance: " << balance << endl;
        cout << "-------------------------" << endl;
    }

    
    static void updateInterestRate(float newRate) {
        interestRate = newRate;
    }
};


string Account::bankName = "habib Bank";
float Account::interestRate = 5.0;

int main() {
   
    Branch b1("Downtown", "New York");
    Branch b2("Uptown", "pak");

    
    Account accounts[3] = {
        Account("Ali", 1000, &b1),
        Account("Sara", 2000, &b2),
        Account("Ahmed", 1500, &b1)
    };

    
    cout << "=== Initial Account Details ===\n";
    for (int i = 0; i < 3; i++) {
        accounts[i].showBalance();
    }

    Account::updateInterestRate(6.5);

    cout << "\n=== After Interest Rate Update ===\n";
    for (int i = 0; i < 3; i++) {
        accounts[i].showBalance();
    }

    return 0;
}
