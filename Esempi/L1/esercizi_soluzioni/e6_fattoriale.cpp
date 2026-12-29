// L1 - Esercizio 6 (**): fattoriale e limiti di long long
// Input di esempio: 10
#include <iostream>
#include <climits>
using namespace std;

int main() {
    int n;
    cin >> n;

    long long f = 1;
    for (int i = 2; i <= n; i++) {
        f *= i;
    }
    cout << n << "! = " << f << "\n";

    // Qual e' il massimo k tale che k! entra in un long long?
    // Prima di moltiplicare controlliamo che il risultato non superi LLONG_MAX.
    long long fatt = 1;
    int k = 1;
    while (fatt <= LLONG_MAX / (k + 1)) {
        fatt *= (k + 1);
        k++;
    }
    cout << "Il massimo k con k! in long long e' " << k << " (" << fatt << ")\n";
    return 0;
}
