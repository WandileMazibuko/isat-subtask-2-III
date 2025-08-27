#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

// Decimal → Binary
string decimalToBinary(int num) {
    if (num == 0) return "0";
    string result = "";
    while (num > 0) {
        result = char('0' + (num % 2)) + result;
        num /= 2;
    }
    return result;
}

// Binary → Decimal
int binaryToDecimal(string binary) {
    int result = 0;
    for (char c : binary) {
        result = result * 2 + (c - '0');
    }
    return result;
}

// Decimal → Hexadecimal
string decimalToHex(int num) {
    if (num == 0) return "0";
    string hexChars = "0123456789ABCDEF";
    string result = "";
    while (num > 0) {
        result = hexChars[num % 16] + result;
        num /= 16;
    }
    return result;
}

// Hexadecimal → Decimal
int hexToDecimal(string hex) {
    int result = 0;
    for (char c : hex) {
        if (c >= '0' && c <= '9')
            result = result * 16 + (c - '0');
        else if (c >= 'A' && c <= 'F')
            result = result * 16 + (c - 'A' + 10);
        else if (c >= 'a' && c <= 'f')
            result = result * 16 + (c - 'a' + 10);
    }
    return result;
}

// Menu
void menu() {
    int choice;
    do {
        cout << "\n===== Conversion Menu =====\n";
        cout << "1. Decimal to Binary\n";
        cout << "2. Binary to Decimal\n";
        cout << "3. Decimal to Hexadecimal\n";
        cout << "4. Hexadecimal to Decimal\n";
        cout << "5. Demo (Random number to Binary)\n";
        cout << "6. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1: {
                int num;
                cout << "Enter decimal number: ";
                cin >> num;
                cout << "Binary = " << decimalToBinary(num) << endl;
                break;
            }
            case 2: {
                string bin;
                cout << "Enter binary number: ";
                cin >> bin;
                cout << "Decimal = " << binaryToDecimal(bin) << endl;
                break;
            }
            case 3: {
                int num;
                cout << "Enter decimal number: ";
                cin >> num;
                cout << "Hexadecimal = " << decimalToHex(num) << endl;
                break;
            }
            case 4: {
                string hex;
                cout << "Enter hexadecimal number: ";
                cin >> hex;
                cout << "Decimal = " << hexToDecimal(hex) << endl;
                break;
            }
            case 5: {
                srand(time(0));
                int randNum = rand() % 100;
                cout << "Random number: " << randNum << endl;
                cout << "Binary = " << decimalToBinary(randNum) << endl;
                break;
            }
            case 6:
                cout << "Exiting program...\n";
                break;
            default:
                cout << "Invalid choice, try again.\n";
        }
    } while (choice != 6);
}

int main() {
    menu();
    return 0;
}
