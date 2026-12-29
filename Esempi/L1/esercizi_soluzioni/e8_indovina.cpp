// L1 - Esercizio 8 (***): indovina il numero
// Il numero segreto e' fissato nel codice.
// Input di esempio: 50 25 37 43 40 41
#include <iostream>
using namespace std;

int main() {
    const int segreto = 41;   // const: non puo' essere modificata
    int tentativi = 0;
    int t;
    do {
        cout << "Prova: ";
        cin >> t;
        tentativi++;
        if (t < segreto) {
            cout << "Piu' alto\n";
        } else if (t > segreto) {
            cout << "Piu' basso\n";
        }
    } while (t != segreto && cin);   // 'cin' e' falso se l'input e' finito

    if (t == segreto) {
        cout << "Indovinato in " << tentativi << " tentativi!\n";
    }
    return 0;
}
