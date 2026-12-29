// L1 - Esercizio 3 (*): i numeri pari da 1 a N e la loro somma
// Input di esempio: 10
#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    long long somma = 0;
    for (int i = 2; i <= n; i += 2) {
        cout << i << " ";
        somma += i;
    }
    cout << "\nSomma: " << somma << "\n";
    return 0;
}
