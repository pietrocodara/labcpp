// L1 - Esempio 7: test di primalita' (for + break + bool)
// Idea: se n ha un divisore, ne ha uno <= radice di n. Basta provare i <= sqrt(n),
// cioe' i*i <= n.
// Input di esempio: 1000000007
#include <iostream>
using namespace std;

int main() {
    long long n;
    cin >> n;

    bool primo = (n >= 2);
    for (long long i = 2; i * i <= n; i++) {   // long long: i*i potrebbe non stare in un int
        if (n % i == 0) {
            primo = false;
            break;                              // inutile continuare
        }
    }
    if (primo) {
        cout << n << " e' primo\n";
    } else {
        cout << n << " non e' primo\n";
    }
    return 0;
}
