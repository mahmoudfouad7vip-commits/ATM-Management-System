#include <iostream>
using namespace std;

int main() {
    double balance = 5000.0;
    double amount;
    int choice;
    int pin = 1234;
    int enteredPin;

    cout << "=============================\n";
    cout << "       WELCOME TO ATM\n";
    cout << "=============================\n";
    cout << "Enter PIN: ";
    cin >> enteredPin;

    if (enteredPin != pin) {
        cout << "Wrong PIN! Access Denied.\n";
        return 0;
    }

    do {
        cout << "\n========= ATM MENU =========\n";
        cout << "1. Check Balance\n";
        cout << "2. Deposit Money\n";
        cout << "3. Withdraw Money\n";
        cout << "4. Change PIN\n";
        cout << "5. Exit\n";
        cout << "Choose an option: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Your Balance: " << balance << " EGP\n";
            break;

        case 2:
            cout << "Enter deposit amount: ";
            cin >> amount;

            if (amount > 0) {
                balance += amount;
                cout << "Deposit successful!\n";
                cout << "New Balance: " << balance << " EGP\n";
            } else {
                cout << "Invalid amount!\n";
            }
            break;

        case 3:
            cout << "Enter withdrawal amount: ";
            cin >> amount;

            if (amount <= 0) {
                cout << "Invalid amount!\n";
            } else if (amount <= balance) {
                balance -= amount;
                cout << "Please collect your money.\n";
                cout << "Remaining Balance: " << balance << " EGP\n";
            } else {
                cout << "Insufficient balance!\n";
            }
            break;

        case 4:
            cout << "Enter current PIN: ";
            cin >> enteredPin;

            if (enteredPin == pin) {
                cout << "Enter new PIN: ";
                cin >> pin;
                cout << "PIN changed successfully!\n";
            } else {
                cout << "Incorrect current PIN!\n";
            }
            break;

        case 5:
            cout << "Thank you for using our ATM!\n";
            break;

        default:
            cout << "Invalid choice! Please try again.\n";
        }

    } while (choice != 5);

    return 0;
}
