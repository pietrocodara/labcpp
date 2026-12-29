// L1 - Esempio 5: il ciclo for e l'overflow
// Somma dei numeri da 1 a N in tre modi.
// Input di esempio: 100000
#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int somma_int = 0;
    long long somma_ll = 0;
    for (int i = 1; i <= n; i++) {
        somma_int += i;
        somma_ll += i;
    }
    cout << "con int:       " << somma_int << "\n";
    cout << "con long long: " << somma_ll << "\n";

    long long formula = (long long)n * (n + 1) / 2;   // Gauss
    cout << "con la formula: " << formula << "\n";
    return 0;
}
