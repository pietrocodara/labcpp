// L1 - Esercizio 7 (***): massimo comun divisore con l'algoritmo di Euclide
// Idea: mcd(a, b) = mcd(b, a % b), si ferma quando b == 0.
// Input di esempio: 84 36
#include <iostream>
using namespace std;

int main() {
    long long a, b;
    cin >> a >> b;

    long long x = a, y = b;
    while (y != 0) {
        long long r = x % y;
        x = y;
        y = r;
    }
    cout << "mcd = " << x << "\n";
    if (x != 0) {
        cout << "mcm = " << a / x * b << "\n";   // dividere PRIMA di moltiplicare riduce il rischio di overflow
    }
    return 0;
}
