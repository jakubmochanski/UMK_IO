#include <iostream>

using namespace std;

bool czy_doskonala(int n) {
    if (n < 1) return false;
    int suma = 0;
    for (int i = 1; i < n; i++) {
        if (n % i == 0) suma += i;
    }
    return suma == n;
}

int main() {
    int val;
    cin >> val;

    // Logika z galezi 'wczytanie'
    if (val <= 0) {
        cout << "To nie jest dodatnia liczba naturalna" << endl;
        return 0; 
    }

    // Logika z galezi 'sprawdzanie'
    if (czy_doskonala(val)) {
        cout << val << " jest liczba doskonala" << endl;
    } else {
        cout << val << " nie jest liczba doskonala" << endl;
    }
    return 0;
}