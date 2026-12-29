// L1 - Esempio 4: if / else if / else
// Dati tre numeri interi: stampare il massimo e dire se sono in ordine crescente.
// Input di esempio: 4 9 7
#include <iostream>
using namespace std;

int main() {
    int a, b, c;
    cin >> a >> b >> c;

    int massimo = a;
    if (b > massimo) {
        massimo = b;
    }
    if (c > massimo) {
        massimo = c;
    }
    cout << "Il massimo e' " << massimo << "\n";

    if (a <= b && b <= c) {
        cout << "In ordine crescente\n";
    } else if (a >= b && b >= c) {
        cout << "In ordine decrescente\n";
    } else {
        cout << "Non ordinati\n";
    }
    return 0;
}
