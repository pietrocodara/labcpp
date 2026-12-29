// L1 - Esempio 10 (approfondimento): formattazione dell'output
// Input di esempio: 2 3.14159265
#include <iostream>
#include <iomanip>   // setprecision, setw
using namespace std;

int main() {
    int n;
    double x;
    cin >> n >> x;

    cout << x << "\n";                                    // 3.14159 (6 cifre significative)
    cout << fixed << setprecision(n) << x << "\n";         // n cifre dopo la virgola
    // L'effetto di fixed resta attivo nelle stampe successive, finché non lo si disattiva con defaultfloat
    cout << setprecision(10) << x << "\n";                 // fixed e' rimasto attivo
    cout << setw(8) << 42 << "|" << setw(8) << 7 << "|\n"; // larghezza fissa
    return 0;
}
