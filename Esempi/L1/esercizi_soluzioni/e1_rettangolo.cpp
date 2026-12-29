// L1 - Esercizio 1 (*): area e perimetro di un rettangolo
// Input di esempio: 3.5 2
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double base, altezza;
    cin >> base >> altezza;
    cout << fixed << setprecision(2);
    cout << "Area: " << base * altezza << "\n";
    cout << "Perimetro: " << 2 * (base + altezza) << "\n";
    return 0;
}
