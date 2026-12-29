// L1 - Esempio 3: i tipi, i loro limiti e l'overflow
// Input di esempio: 100000 100000
#include <iostream>
#include <climits>   // INT_MAX, LLONG_MAX, ...
using namespace std;

int main() {
    cout << "char:      " << sizeof(char) << " byte\n";
    cout << "int:       " << sizeof(int) << " byte, da " << INT_MIN << " a " << INT_MAX << "\n";
    cout << "long long: " << sizeof(long long) << " byte, da " << LLONG_MIN << " a " << LLONG_MAX << "\n";
    cout << "double:    " << sizeof(double) << " byte\n\n";

    // Moltiplichiamo due int: che succede se il risultato non ci sta?
    int a, b;
    cout << "Inserisci a e b: ";
    cin >> a >> b;
    cout << "a * b come int       = " << a * b << "\n";             // overflow!
    cout << "a * b come long long = " << (long long)a * b << "\n";  // convertire PRIMA di moltiplicare

    // I caratteri sono numeri
    char c = 'a';
    cout << "\nc = " << c << ", codice = " << (int)c << ", c+1 = " << (char)(c + 1) << "\n";

    // I double non sono esatti
    double x = 0.1 + 0.2;
    cout << (x == 0.3 ? "0.1 + 0.2 == 0.3" : "0.1 + 0.2 != 0.3") << "\n";

    // bool
    bool b1 = (3 > 2);
    cout << "3 > 2 vale " << b1 << "\n";
    return 0;
}
