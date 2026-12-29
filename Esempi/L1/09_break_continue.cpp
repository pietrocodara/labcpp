// L1 - Esempio 9 (approfondimento): break, continue e ciclo "infinito"
// Legge numeri fino a quando incontra 0 (il "terminatore").
// Salta i negativi e somma i positivi.
// Input di esempio: 5 -3 8 -1 2 0
#include <iostream>
using namespace std;

int main() {
    long long somma = 0;
    int contati = 0;
    while (true) {
        int x;
        cin >> x;
        if (x == 0) {
            break;          // esce dal ciclo
        }
        if (x < 0) {
            continue;       // salta al giro successivo
        }
        somma += x;
        contati++;
    }
    cout << "positivi: " << contati << ", somma: " << somma << "\n";
    return 0;
}
