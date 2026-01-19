#include <iostream>
#include <string>
using namespace std;

// Global transaction history
string transactions[100];
int txnCount = 0;

// Function declarations
bool login();
void showMenu();
void checkBalance(int balance);
void deposit(int &balance);
void withdraw(int &balance);
void showTransactions();

// Login with 3 attempts
bool login() {
    int pin = 1234;
    int enteredPin;
    int attempts = 3;

    while (attempts--) {
        cout << "Enter PIN: ";
        cin >> enteredPin;

        if (enteredPin == pin) {
            cout << "Login successful!\n";
            return true;
        } else {
            cout << "Wrong PIN. Attempts left: " << attempts << endl;
        }
    }
    return false;
}

// Menu
void showMenu() {
    cout << "\n----- ATM MENU -----";
    cout << "\n1. Check Balance";
    cout << "\n2. Deposit Money";
    cout << "\n3. Withdraw Money";
    cout << "\n4. Transaction History";
    cout << "\n5. Exit";
    cout << "\nEnter choice: ";
}

// Balance
void checkBalance(int balance) {
    cout << "Current Balance: Rs " << balance << endl;
}

// Deposit
void deposit(int &balance) {
    int amount;
    cout << "Enter amount to deposit: ";
    cin >> amount;

    if (amount > 0) {
        balance += amount;
        transactions[txnCount++] = "Deposited Rs " + to_string(amount);
        cout << "Deposit successful!\n";
    } else {
        cout << "Invalid amount!\n";
    }
}

// Withdraw
void withdraw(int &balance) {
    int amount;
    cout << "Enter amount to withdraw: ";
    cin >> amount;

    if (amount > 0 && amount <= balance) {
        balance -= amount;
        transactions[txnCount++] = "Withdrawn Rs " + to_string(amount);
        cout << "Please collect your cash.\n";
    } else {
        cout << "Insufficient balance or invalid amount!\n";
    }
}

// Transaction History
void showTransactions() {
    if (txnCount == 0) {
        cout << "No transactions yet.\n";
        return;
    }

    cout << "\n--- Transaction History ---\n";
    for (int i = 0; i < txnCount; i++) {
        cout << i + 1 << ". " << transactions[i] << endl;
    }
}

int main() {
    int balance = 10000;
    int choice;

    cout << "===== WELCOME TO ATM =====\n";

    if (!login()) {
        cout << "Account blocked. Try later.\n";
        return 0;
    }

    do {
        showMenu();
        cin >> choice;

        switch (choice) {
            case 1:
                checkBalance(balance);
                break;
            case 2:
                deposit(balance);
                break;
            case 3:
                withdraw(balance);
                break;
            case 4:
                showTransactions();
                break;
            case 5:
                cout << "Thank you for using ATM!\n";
                break;
            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 5);

    return 0;
}
