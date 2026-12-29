// L1 - Esercizio 9 (***): cicli annidati
// a) triangolo di asterischi di altezza N
// b) quanti numeri primi ci sono fra 1 e M?
// Input di esempio: 5 100
#include <iostream>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    for (int riga = 1; riga <= n; riga++) {
        for (int k = 0; k < riga; k++) {
            cout << '*';
        }
        cout << "\n";
    }

    int quanti = 0;
    for (int x = 2; x <= m; x++) {
        bool primo = true;
        for (int d = 2; d * d <= x; d++) {
            if (x % d == 0) {
                primo = false;
                break;
            }
        }
        if (primo) {
            quanti++;
        }
    }
    cout << "Primi fino a " << m << ": " << quanti << "\n";
    return 0;
}
