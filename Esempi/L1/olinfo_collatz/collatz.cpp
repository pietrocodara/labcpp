// L1 - Problema stile Olinfo: "Collatz"
// Soluzione di riferimento (subtask 1 e 2).
#include <iostream>
using namespace std;

int main() {
    long long n;               // long long: i valori intermedi possono superare 2^31
    cin >> n;

    int passi = 0;
    long long massimo = n;
    while (n != 1) {
        if (n % 2 == 0) {
            n = n / 2;
        } else {
            n = 3 * n + 1;
        }
        passi++;
        if (n > massimo) {
            massimo = n;
        }
    }
    cout << passi << " " << massimo << "\n";
    return 0;
}
