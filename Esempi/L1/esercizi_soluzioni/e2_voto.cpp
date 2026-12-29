// L1 - Esercizio 2 (*): giudizio di un voto da 0 a 10
// Input di esempio: 7
#include <iostream>
using namespace std;

int main() {
    int voto;
    cin >> voto;
    if (voto < 0 || voto > 10) {
        cout << "Voto non valido\n";
    } else if (voto < 6) {
        cout << "Insufficiente\n";
    } else if (voto < 7) {
        cout << "Sufficiente\n";
    } else if (voto < 9) {
        cout << "Buono\n";
    } else {
        cout << "Ottimo\n";
    }
    return 0;
}
