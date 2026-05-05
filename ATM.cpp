#include <iostream>
using namespace std;

class ATM {
private:
    int balance;  

public:
   
    ATM() {
        balance = 1000; 
    }

    void checkBalance() {
        cout << "Balance: " << balance << endl;
    }

    void deposit(int amt) {
        if (amt > 0) {
            balance += amt;
            cout << "Amount Deposited\n";
        } else {
            cout << "Invalid Amount\n";
        }
    }

    void withdraw(int amt) {
        if (amt <= balance && amt > 0) {
            balance -= amt;
            cout << "Withdrawal Successful\n";
        } else {
            cout << "Insufficient Balance or Invalid Amount\n";
        }
    }
};

int main() {
    ATM a;
    int choice, amt;

    do {
        cout << "\n1. Check Balance\n2. Deposit\n3. Withdraw\n4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch(choice) {
            case 1:
                a.checkBalance();
                break;

            case 2:
                cout << "Enter amount: ";
                cin >> amt;
                a.deposit(amt);
                break;

            case 3:
                cout << "Enter amount: ";
                cin >> amt;
                a.withdraw(amt);
                break;

            case 4:
                cout << "Exit\n";
                break;

            default:
                cout << "Invalid choice\n";
        }

    } while(choice != 4);

    return 0;
}