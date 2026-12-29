// L1 - Esempio 6: il ciclo while e le cifre di un numero
// Il programma somma le cifre di un numero e ne inverte l'ordine
// Input di esempio: 90417
#include <iostream>
using namespace std;

int main() {
    long long n;
    cin >> n;

    int cifre = 0, somma = 0;
    long long inverso = 0;
    while (n > 0) {
        int c = n % 10;          // ultima cifra
        somma += c;
        cifre++;
        inverso = inverso * 10 + c;
        n /= 10;                 // togliamo l'ultima cifra
    }
    cout << "cifre: " << cifre << "\n";
    cout << "somma delle cifre: " << somma << "\n";
    cout << "numero rovesciato: " << inverso << "\n";
    return 0;
}
