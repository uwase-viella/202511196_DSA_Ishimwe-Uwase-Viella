#include <iostream>
#include <string>
#include <sstream>

using namespace std;

void showMenu();
void checkBalance(double bal);
void depositMoney(double &bal, string history[], int &count);
void withdrawMoney(double &bal, string history[], int &count);
void showHistory(string history[], int count);

int main() {
    int correctPin = 1234;
    int enteredPin;
    int attempts = 0;
    bool loggedIn = false;
    
    while (attempts < 3 && !loggedIn) {
        cout << "Enter PIN: ";
        cin >> enteredPin;
        if (enteredPin == correctPin) {
            loggedIn = true;
            cout << "Login successful!\n";
        } else {
            attempts++;
            cout << "Wrong PIN. Attempts left: " << 3 - attempts << endl;
        }
    }
    
    if (!loggedIn) {
        cout << "Too many failed attempts. Exiting.\n";
        return 0;
    }
    
    double balance = 0.0;
    string transactionHistory[100];
    int transCount = 0;
    int choice;
    
    do {
        showMenu();
        cin >> choice;
        
        if (choice == 1) {
            checkBalance(balance);
        } else if (choice == 2) {
            depositMoney(balance, transactionHistory, transCount);
        } else if (choice == 3) {
            withdrawMoney(balance, transactionHistory, transCount);
        } else if (choice == 4) {
            showHistory(transactionHistory, transCount);
        } else if (choice == 5) {
            cout << "Thank you for using our ATM. Goodbye!\n";
        } else {
            cout << "Invalid choice. Try again.\n";
        }
    } while (choice != 5);
    
    return 0;
}

void showMenu() {
    cout << "\n===== MAIN MENU =====\n";
    cout << "1. Check Balance\n";
    cout << "2. Deposit Money\n";
    cout << "3. Withdraw Money\n";
    cout << "4. Transaction History\n";
    cout << "5. Exit\n";
    cout << "Enter choice: ";
}

void checkBalance(double bal) {
    cout << "Your balance is: " << bal << " FRW\n";
}

void depositMoney(double &bal, string history[], int &count) {
    double amount;
    cout << "Enter amount to deposit: ";
    cin >> amount;
    if (amount > 0) {
        bal = bal + amount;
        ostringstream oss;
        oss << "Deposited " << (int)amount << " FRW";
        history[count] = oss.str();
        count++;
        cout << "Deposit successful. New balance: " << bal << " FRW\n";
    } else {
        cout << "Invalid amount.\n";
    }
}

void withdrawMoney(double &bal, string history[], int &count) {
    double amount;
    cout << "Enter amount to withdraw: ";
    cin >> amount;
    if (amount > 0 && amount <= bal) {
        bal = bal - amount;
        ostringstream oss;
        oss << "Withdrew " << (int)amount << " FRW";
        history[count] = oss.str();
        count++;
        cout << "Withdrawal successful. Remaining balance: " << bal << " FRW\n";
    } else if (amount > bal) {
        cout << "Insufficient funds.\n";
    } else {
        cout << "Invalid amount.\n";
    }
}

void showHistory(string history[], int count) {
    cout << "\n===== TRANSACTION HISTORY =====\n";
    if (count == 0) {
        cout << "No transactions yet.\n";
    } else {
        for (int i = 0; i < count; i++) {
            cout << i + 1 << ". " << history[i] << endl;
        }
    }
}