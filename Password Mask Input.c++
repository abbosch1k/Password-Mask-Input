#include <iostream>
#include <conio.h>
using namespace std;

int main() {
    string password;
    char ch;

    cout << "Enter password: ";
    while ((ch = _getch()) != 13) { // 13 is Enter key
        password += ch;
        cout << '*';
    }

    cout << "\nPassword received." << endl;
    return 0;
}
