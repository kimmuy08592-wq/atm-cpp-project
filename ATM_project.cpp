#include <iostream>
#include <iomanip>
using namespace std;

// Function prototypes
bool authenticate();
void showMenu();
void currentAccountMenu();
void savingsAccountMenu();
void displayBalance(double balance);
void withdraw(double &balance, double amount);

int main() {
    if (authenticate()) {
        showMenu();
    } else {
        cout << "Authentication failed. Exiting...\n";
    }
    return 0;
}

// Function to authenticate user based on password
bool authenticate() {
    string password;
    cout << "Enter your password: ";
    cin >> password;

    // Simulated password check (for demo purposes)
    if (password == "1234") {
        cout << "Authentication successful!\n";
        return true;
    } else {
        cout << "Incorrect password. Authentication failed.\n";
        return false;
    }
}

// Function to display main menu
void showMenu() {
    int choice;

    do {
        cout << "\nMain Menu\n";
        cout << "1. Current Account\n";
        cout << "2. Savings Account\n";
        cout << "3. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                currentAccountMenu();
                break;
            case 2:
                savingsAccountMenu();
                break;
            case 3:
                cout << "Exiting...\n";
                break;
            default:
                cout << "Invalid choice. Please enter again.\n";
                break;
        }
    } while (choice != 3);
}

// Function for operations in Current Account
void currentAccountMenu() {
    double currentBalance = 5000.0;  // Initial balance for demo

    int choice;
    do {
        cout << "\nCurrent Account Menu\n";
        cout << "1. Check Balance\n";
        cout << "2. Withdraw Money\n";
        cout << "3. Back to Main Menu\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                displayBalance(currentBalance);
                break;
            case 2:
                double withdrawAmount;
                cout << "Enter amount to withdraw: ";
                cin >> withdrawAmount;
                withdraw(currentBalance, withdrawAmount);
                break;
            case 3:
                cout << "Returning to main menu...\n";
                break;
            default:
                cout << "Invalid choice. Please enter again.\n";
                break;
        }
    } while (choice != 3);
}

// Function for operations in Savings Account
void savingsAccountMenu() {
    double savingsBalance = 10000.0;  // Initial balance for demo

    int choice;
    do {
        cout << "\nSavings Account Menu\n";
        cout << "1. Check Balance\n";
        cout << "2. Withdraw Money\n";
        cout << "3. Back to Main Menu\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                displayBalance(savingsBalance);
                break;
            case 2:
                double withdrawAmount;
                cout << "Enter amount to withdraw: ";
                cin >> withdrawAmount;
                withdraw(savingsBalance, withdrawAmount);
                break;
            case 3:
                cout << "Returning to main menu...\n";
                break;
            default:
                cout << "Invalid choice. Please enter again.\n";
                break;
        }
    } while (choice != 3);
}

// Function to display balance
void displayBalance(double balance) {
    cout << "Your current balance is: $" << fixed << setprecision(2) << balance << endl;
}

// Function to withdraw money
void withdraw(double &balance, double amount) {
    if (amount > balance) {
        cout << "Insufficient funds. Withdrawal failed.\n";
    } else {
        balance -= amount;
        cout << "Withdrawal successful. Remaining balance: $" << fixed << setprecision(2) << balance << endl;
    }
}