#include <iostream>
using namespace std;

class BankAccount {
private:
    static float interestRate;   

public:
   
    static void changeRate(float newRate) {
        interestRate = newRate;
    }

  
    void showRate() {
        cout << "Interest Rate: " << interestRate << "%" << endl;
    }
};


float BankAccount::interestRate = 0.0;

int main() {
    BankAccount acc1, acc2, acc3;

    
    BankAccount::changeRate(5.5);

    
    acc1.showRate();
    acc2.showRate();
    acc3.showRate();

    return 0;
}
