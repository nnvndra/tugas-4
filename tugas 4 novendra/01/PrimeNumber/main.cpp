#include <iostream>
using namespace std;

int main() {
    int n;
    bool prima;

    while (true) { // loop tak terbatas
        cout << "Input number: ";
        cin >> n;

        prima = true; // reset nilai setiap kali input baru

        if (n <= 1) {
            prima = false;
        }
        else {
            for (int i = 2; i <= n / 2; i++) {
                if (n % i == 0) {
                    prima = false;
                    break;
                }
            }
        }

        if (prima) {
            cout << n << " is a prime number." << endl;
        }
        else {
            cout << n << " is not a prime number." << endl;
        }

        cout << endl; // biar rapi antar hasil
    }

    return 0;
}
