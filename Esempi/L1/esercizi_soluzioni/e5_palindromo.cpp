// L1 - Esercizio 5 (**): numero palindromo
// Input di esempio: 12321
#include <iostream>
using namespace std;

int main() {
    long long n;
    cin >> n;

    long long copia = n, inverso = 0;
    while (copia > 0) {
        inverso = inverso * 10 + copia % 10;
        copia /= 10;
    }
    cout << (inverso == n ? "palindromo" : "non palindromo") << "\n";
    return 0;
}
