#include <iostream>
#include <fstream>
#include <string>

using namespace std;

void showMainMenu();
void readFile(const char* fileName);

int main() {
    int userChoice;
    
    do {
        showMainMenu();
        cin >> userChoice;
        
        if (userChoice == 1) {
            cout << "\n===== HISTORY OF C++ =====\n";
            readFile("history.txt");
        } else if (userChoice == 2) {
            cout << "\n===== LEARN C++ CONCEPTS =====\n";
            readFile("concepts.txt");
        } else if (userChoice == 3) {
            cout << "Exiting program. Goodbye!\n";
        } else {
            cout << "Invalid choice. Please enter 1, 2, or 3.\n";
        }
        
        cout << "\nPress Enter to continue...";
        cin.ignore();
        cin.get();
        
    } while (userChoice != 3);
    
    return 0;
}

void showMainMenu() {
    cout << "\n===== FOUNDATIONS AND HISTORY OF C++ =====\n";
    cout << "1. View History of C++\n";
    cout << "2. Learn C++ Concepts\n";
    cout << "3. Exit\n";
    cout << "Enter your choice: ";
}

void readFile(const char* fileName) {
    ifstream inputFile(fileName);
    
    if (inputFile.fail()) {
        cout << "Error: Could not open " << fileName << endl;
        cout << "Make sure the file is in the same folder as the program.\n";
        return;
    }
    
    string line;
    while (getline(inputFile, line)) {
        cout << line << endl;
    }
    
    inputFile.close();
}