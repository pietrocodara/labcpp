// L1 - Esempio 8 (approfondimento): switch
// Calcolatrice: legge  numero operatore numero
// Input di esempio: 12 / 4
#include <iostream>
using namespace std;

int main() {
    double a, b;
    char op;
    cin >> a >> op >> b;

    switch (op) {
        case '+':
            cout << a + b << "\n";
            break;
        case '-':
            cout << a - b << "\n";
            break;
        case '*':
            cout << a * b << "\n";
            break;
        case '/':
            if (b == 0) {
                cout << "Divisione per zero!\n";
            } else {
                cout << a / b << "\n";
            }
            break;
        default:
            cout << "Operatore sconosciuto\n";
    }
    return 0;
}
