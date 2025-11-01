#include <iostream>
#include <string>
using namespace std;

int main() {
    string text, reversed;

    while (true) { // agar bisa input berkali-kali
        cout << "Input: ";
        cin >> text;

        reversed = string(text.rbegin(), text.rend()); // membalik string

        if (text == reversed) {
            cout << "\"" << text << "\" is palindrome" << endl;
        }
        else {
            cout << "\"" << text << "\" is not palindrome" << endl;
        }

        cout << endl; // jarak antar hasil
    }

    return 0;
}
