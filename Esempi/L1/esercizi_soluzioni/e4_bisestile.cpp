// L1 - Esercizio 4 (**): anno bisestile
// Regola: divisibile per 4, ma non per 100, a meno che sia divisibile per 400.
// Input di esempio: 2100
#include <iostream>
using namespace std;

int main() {
    int anno;
    cin >> anno;
    bool bisestile = (anno % 4 == 0 && anno % 100 != 0) || (anno % 400 == 0);
    cout << (bisestile ? "bisestile" : "non bisestile") << "\n";
    return 0;
}
