#include <iostream>
#include <fstream>
#include <string>

using namespace std;

// Function declarations
void historyMenu();
void learnCppMenu();
void displayFile(string fileName);

int main() {

    int choice;

    do {

        cout << "\n========== FOUNDATIONS AND HISTORY OF C++ ==========\n";
        cout << "1. History of C++\n";
        cout << "2. Learn About C++\n";
        cout << "3. Exit\n";
        cout << "Enter Choice: ";
        cin >> choice;

        switch (choice) {

        case 1:
            historyMenu();
            break;

        case 2:
            learnCppMenu();
            break;

        case 3:
            cout << "\nProgram Ended\n";
            break;

        default:
            cout << "\nInvalid Choice\n";
        }

    } while (choice != 3);

    return 0;
}

// History Menu
void historyMenu() {

    int choice;

    cout << "\n===== HISTORY OF C++ =====\n";
    cout << "1. Origin of C++\n";
    cout << "2. Development of C++\n";
    cout << "3. Evolution of C++\n";
    cout << "Enter Choice: ";
    cin >> choice;

    switch (choice) {

    case 1:
        cout << "\nC++ was developed by Bjarne Stroustrup in 1979.\n";
        break;

    case 2:
        cout << "\nC++ was created as an extension of the C language.\n";
        break;

    case 3:
        cout << "\nC++ evolved with object-oriented programming features.\n";
        break;

    default:
        cout << "\nInvalid Choice\n";
    }
}

// Learn C++ Menu
void learnCppMenu() {

    int choice;

    cout << "\n===== LEARN ABOUT C++ =====\n";
    cout << "1. Data Types\n";
    cout << "2. Control Flow\n";
    cout << "3. Loops\n";
    cout << "4. Arrays\n";
    cout << "5. File Streams\n";
    cout << "Enter Choice: ";
    cin >> choice;

    switch (choice) {

    case 1:
        cout << "\nData types include int, float, char and string.\n";
        break;

    case 2:
        cout << "\nControl flow uses if, else and switch statements.\n";
        break;

    case 3:
        cout << "\nLoops include for, while and do-while loops.\n";
        break;

    case 4:
        cout << "\nArrays store multiple values in one variable.\n";
        break;

    case 5:
        displayFile("filestream.txt");
        break;

    default:
        cout << "\nInvalid Choice\n";
    }
}

// File Handling Function
void displayFile(string fileName) {

    ifstream file(fileName);

    string line;

    if (file.is_open()) {

        while (getline(file, line)) {

            cout << line << endl;
        }

        file.close();
    }
    else {

        cout << "\nError Opening File\n";
    }
}