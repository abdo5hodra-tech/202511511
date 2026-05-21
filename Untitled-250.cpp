#include <iostream>
#include <string>

using namespace std;

// Function declarations
bool loginSystem();
void showMenu();
void checkBalance(float balance);
void depositMoney(float &balance, string history[], int &count);
void withdrawMoney(float &balance, string history[], int &count);
void transactionHistory(string history[], int count);

int main() {

    float balance = 0;
    int choice;
    string history[100];
    int transCount = 0;

    // Login system
    if (!loginSystem()) {
        cout << "\nATM BLOCKED\n";
        return 0;
    }

    // Main menu loop
    do {

        showMenu();
        cin >> choice;

        switch (choice) {

        case 1:
            checkBalance(balance);
            break;

        case 2:
            depositMoney(balance, history, transCount);
            break;

        case 3:
            withdrawMoney(balance, history, transCount);
            break;

        case 4:
            transactionHistory(history, transCount);
            break;

        case 5:
            cout << "\nThank You For Using ATM\n";
            break;

        default:
            cout << "\nInvalid Choice\n";
        }

    } while (choice != 5);

    return 0;
}

// Login Function
bool loginSystem() {

    int defaultPin = 1234;
    int pin;
    int attempts = 3;

    while (attempts > 0) {

        cout << "\nEnter PIN: ";
        cin >> pin;

        if (pin == defaultPin) {
            cout << "\nLogin Successful\n";
            return true;
        }
        else {
            attempts--;
            cout << "\nWrong PIN\n";
            cout << "Remaining Attempts: " << attempts << endl;
        }
    }

    return false;
}

// Menu Function
void showMenu() {

    cout << "\n========== ATM MENU ==========\n";
    cout << "1. Check Balance\n";
    cout << "2. Deposit Money\n";
    cout << "3. Withdraw Money\n";
    cout << "4. Transaction History\n";
    cout << "5. Exit\n";
    cout << "Enter Choice: ";
}

// Check Balance
void checkBalance(float balance) {

    cout << "\nCurrent Balance: " << balance << " FRW\n";
}

// Deposit Function
void depositMoney(float &balance, string history[], int &count) {

    float amount;

    cout << "\nEnter amount to deposit: ";
    cin >> amount;

    balance += amount;

    history[count] =
        "Deposited: " + to_string(amount) + " FRW";

    count++;

    cout << "\nDeposit Successful\n";
    cout << "New Balance: " << balance << " FRW\n";
}

// Withdraw Function
void withdrawMoney(float &balance, string history[], int &count) {

    float amount;

    cout << "\nEnter amount to withdraw: ";
    cin >> amount;

    if (amount > balance) {

        cout << "\nInsufficient Funds\n";
    }
    else {

        balance -= amount;

        history[count] =
            "Withdrawn: " + to_string(amount) + " FRW";

        count++;

        cout << "\nWithdrawal Successful\n";
        cout << "Remaining Balance: "
             << balance << " FRW\n";
    }
}

// Transaction History
void transactionHistory(string history[], int count) {

    if (count == 0) {

        cout << "\nNo Transactions Found\n";
    }
    else {

        cout << "\n===== TRANSACTION HISTORY =====\n";

        for (int i = 0; i < count; i++) {

            cout << i + 1 << ". "
                 << history[i] << endl;
        }
    }
}