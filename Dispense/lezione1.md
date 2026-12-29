# Lezione 1 — Il primo programma e il controllo del flusso

> **Legenda.** Il testo normale è il *nucleo* della lezione. I riquadri **📦 Approfondimento** sono argomenti autonomi: non servono per le lezioni successive e si possono leggere a casa.
> Gli esercizi sono contrassegnati da ★ (base), ★★ (standard), ★★★ (sfida).

**Obiettivi.** Alla fine di questa lezione sai:

- compilare ed eseguire un programma C++ e leggere i messaggi del compilatore;
- usare variabili e tipi (`int`, `long long`, `double`, `bool`, `char`) e conosci il rischio di overflow;
- leggere da tastiera con `cin` e scrivere con `cout`;
- usare `if`, `else`, `while`, `for`;
- far leggere l'input a un programma da un file con la redirezione `<`.

Prerequisito: ambiente pronto (`00_setup_ambiente.md`) e `g++ --version` funzionante.

---

## 1. Anatomia di un programma

```cpp
#include <iostream>        // 1
using namespace std;       // 2

int main() {               // 3
    cout << "Ciao, mondo!" << endl;   // 4
    return 0;              // 5
}
```

1. `#include` copia nel programma le dichiarazioni di una libreria (qui: input/output).
2. `using namespace std;` ci evita di scrivere `std::cout`, `std::cin`, ... ogni volta.
3. Ogni programma parte da `main`.
4. `cout << ...` stampa. `endl` va a capo (oppure `"\n"`).
5. `return 0;` dice al sistema operativo che è andato tutto bene.

Ogni istruzione termina con `;`. I blocchi si racchiudono tra `{ }`. L'indentazione non è obbligatoria (come lo è in Python) ma **è obbligatoria per essere leggibili**.

> **Commenti:** `// fino a fine riga` e `/* su più righe */`.

> **In gara**, se possibile, useremo `#include <bits/stdc++.h>`, che include in un colpo solo tutte le librerie standard. È comodo (è nel `template.cpp`), ma non è C++ standard: funziona su GCC/MinGW.

---

## 2. Variabili e tipi

In C++ ogni variabile ha un **tipo** deciso al momento della dichiarazione e non cambia mai (a differenza di Python).

```cpp
int eta = 16;
long long grande = 10000000000LL;
double pi = 3.14159;
char lettera = 'a';          // apici singoli per un carattere
bool ok = true;              // true / false
```

| Tipo | Occupa | Valori | Quando usarlo |
|---|---|---|---|
| `int` | 4 byte | circa ±2,1 · 10⁹ | contatori, indici, numeri "piccoli" |
| `long long` | 8 byte | circa ±9,2 · 10¹⁸ | somme, prodotti, tutto ciò che può superare 2 miliardi |
| `double` | 8 byte | decimali (~15 cifre) | numeri con la virgola |
| `bool` | 1 byte | `true` / `false` | condizioni |
| `char` | 1 byte | un carattere (codice 0–255) | lettere, simboli |

**Regola d'oro per le gare:** se il testo del problema dice che un valore può arrivare a 10⁹ e devi **sommare o moltiplicare**, usa `long long`.

### Overflow
Un **overflow** si verifica quando un valore supera l'intervallo di valori ammissibili per il tipo di dato. Ad esempio, un `int` in C++ può contenere valori tra -2.147.483.648 e 2.147.483.647. Se un calcolo produce un risultato fuori da questo intervallo, si verifica un overflow.
Esempio:

```cpp
int a = 100000, b = 100000;
cout << a * b;          // stampa 1410065408, NON 10000000000
```

Per ottenere il risultato giusto occorre convertire **prima** di moltiplicare: `(long long)a * b`.

### Operatori

| Tipo | Operatori |
|---|---|
| Aritmetici | `+  -  *  /  %` |
| Confronto | `==  !=  <  <=  >  >=` |
| Logici | `&&` (and), `\|\|` (or), `!` (not) |
| Abbreviati | `x += 3;  x -= 1;  x *= 2;  x++;  x--;` |

**Attenzione alle divisioni.** Tra due interi, `/` è la **divisione intera** (come `//` in Python) e `%` è il resto:

```cpp
7 / 2      // 3
7 % 2      // 1
7.0 / 2    // 3.5
(double)7 / 2   // 3.5, conversione esplicita (cast)
```

**Attenzione a `=` e `==`.** `x = 5` *assegna*, `x == 5` *confronta*. Scrivere `if (x = 5)` compila ma è quasi sempre un errore (il compilatore con `-Wall` avvisa).

---

## 3. Input e output

```cpp
int a, b;
cin >> a >> b;           // legge due interi (separati da spazi o a capo)
cout << a + b << "\n";   // stampa la somma
```

- `cin >>` salta spazi e a capo, quindi va bene per leggere numeri su una o più righe.
- Si possono concatenare più `<<`: `cout << "somma: " << a + b << "\n";`.
- `"\n"` è più veloce di `endl` (che in più svuota il buffer): in gara preferisci `"\n"`.

> **📦 Approfondimento — Formattare i decimali.** Con `#include <iomanip>`: `cout << fixed << setprecision(2) << x;` stampa sempre 2 cifre dopo la virgola (vedi `Esempi/L1/10_formattazione.cpp`).

### Leggere da un file senza modificare il programma

Per non riscrivere ogni volta i dati di input a mano possiamo memorizzarli in un file di testo (ad esempio `input.txt`) e dire al programma di leggere l'input dal file invece che dalla tastiera. In Windows (Command Prompt) e in Linux (Terminal) si fa così:

```
prog.exe < input.txt             (legge da file)
prog.exe < input.txt > out.txt   (legge da file e scrive su file)
```

In powershell (Windows) si può usare il comando `type input.txt | prog.exe`.
Con questo meccanismo vengono testati i programmi nelle gare: tu scrivi un solo programma, loro lo eseguono con tanti file di input diversi.

---

## 4. Selezione: `if` / `else`

Il seguente programma legge un intero `n` e stampa se è pari, dispari multiplo di 3 o altro:

```cpp
if (n % 2 == 0) {
    cout << "pari\n";
} else if (n % 3 == 0) {
    cout << "dispari multiplo di 3\n";
} else {
    cout << "altro\n";
}
```

- La condizione va **sempre tra parentesi tonde**.
- Se il blocco ha una sola istruzione si possono togliere le graffe, ma qualcuno preferisce tenerle sempre (per evitare errori sciocchi).
- Operatori logici and, or e not: `if (a > 0 && b > 0)`, `if (x < 0 || x > 10)`, `if (!ok)`.

> **📦 Approfondimento — `switch`.** Quando si sceglie in base al valore di un intero o di un `char`:
> ```cpp
> switch (op) {
>     case '+': cout << a + b; break;
>     case '-': cout << a - b; break;
>     default:  cout << "?";
> }
> ```
> Senza `break` l'esecuzione *prosegue* nel caso successivo. Vedi `Esempi/L1/08_switch_calcolatrice.cpp`.

---

## 5. Iterazione: `while` e `for`

### `while`: si ripete finché la condizione è vera

Il seguente programma legge un intero `n` e calcola la somma delle sue cifre:

```cpp
int n = 90417;
int somma = 0;
while (n > 0) {
    somma += n % 10;    // ultima cifra
    n /= 10;            // la togliamo
}
```

### `for`: quando sai già quante volte (o sai contare)

Il seguente programma stampa i numeri da 1 a 10:

```cpp
for (int i = 1; i <= 10; i++) {
    cout << i << " ";
}
```

Tra le parentesi tonde del `for` troviamo tre espressioni separate da `;`, nessuna delle quali è obbligatoria: **inizializzazione** (istruzioni che viene eseguita all'ingresso nel ciclo); **condizione** (controllata *prima* di ogni iterazione); **passo** (istruzione eseguita al termine di ogni iterazione). Il `for` equivale a un `while` e viceversa (uno dei due può essere riscritto usando l'altro). Ad esempio, il ciclo sopra si può scrivere così:

```cpp
int i = 1;
while (i <= 10) {
    cout << i << " ";
    i++;
}
```

Una delle forme più comuni del `for` è `for (int i = 0; i < n; i++)`: la useremo tantissimo con i vettori.

> **📦 Approfondimento — `break`, `continue`, `do-while`.**
> L'istruzione `break` forza l'uscita immediata dal ciclo; l'istruzione `continue` salta all'iterazione successiva; il ciclo `do { ... } while (cond);` esegue il corpo *almeno una volta* e poi controlla la condizione. Vedi `Esempi/L1/09_break_continue.cpp` e `esercizi_soluzioni/e8_indovina.cpp`.

---

## 6. Per chi viene da Python

| Python | C++ |
|---|---|
| `x = 5` | `int x = 5;` |
| `n = int(input())` | `int n; cin >> n;` |
| `print(a + b)` | `cout << a + b << "\n";` |
| `if x > 0:` | `if (x > 0) {` |
| `elif` | `else if` |
| `and` / `or` / `not` | `&&` / `\|\|` / `!` |
| `for i in range(n):` | `for (int i = 0; i < n; i++) {` |
| `for i in range(1, n+1):` | `for (int i = 1; i <= n; i++) {` |
| `while c:` | `while (c) {` |
| `7 // 2` | `7 / 2` (solo con interi) |
| `2 ** 10` | non c'è l'operatore: si usa `pow` o un ciclo |
| numeri interi di dimensione illimitata | `int` e `long long` hanno **limiti**! |
| l'indentazione definisce i blocchi | le `{ }` definiscono i blocchi |

---

## 7. Esempi di codice

I file sono in `Esempi/L1/`. Prima di eseguirli, **prevedi** cosa stamperanno.

| File | Argomento | Domanda guida |
|---|---|---|
| `01_ciao.cpp` | primo programma | cosa succede togliendo `return 0;`? |
| `02_somma.cpp` | `cin`, operatori | perché `17/5` e `(double)17/5` danno risultati diversi? |
| `03_tipi.cpp` | limiti dei tipi, overflow | perché `100000 * 100000` non fa 10¹⁰? |
| `04_confronti.cpp` | `if` / `else if` | come si trova il massimo di tre numeri senza `max`? |
| `05_somma_1_N.cpp` | `for`, overflow | con quale N la somma smette di entrare in un `int`? |
| `06_cifre.cpp` | `while`, `%`, `/` | come si "estraggono" le cifre di un numero? |
| `07_primo.cpp` | `for`, `break`, `bool` | perché basta fermarsi a √n? |

---

## 8. Esercizi

Per ogni esercizio: scrivi il programma, compilalo **senza warning**, provalo con almeno tre input (compreso un caso limite: zero, negativo, valore enorme).

### ★ Base

1. **Rettangolo.** Leggi base e altezza (numeri decimali) e stampa area e perimetro con due cifre decimali.
2. **Giudizio.** Leggi un voto intero da 0 a 10 e stampa *Insufficiente* (< 6), *Sufficiente* (6), *Buono* (7–8), *Ottimo* (9–10). Se il voto non è tra 0 e 10 stampa *Voto non valido*.
3. **Pari.** Leggi N e stampa, sulla stessa riga, i numeri pari da 1 a N; infine stampa la loro somma.

### ★★ Standard

4. **Anno bisestile.** Un anno è bisestile se è divisibile per 4, ma non per 100, a meno che non sia divisibile per 400. Verifica con 1900, 2000, 2024, 2100.
5. **Palindromo.** Leggi un intero positivo e dì se si legge uguale da destra e da sinistra (12321 sì, 12345 no). Suggerimento: guarda `06_cifre.cpp`.
6. **Fattoriale.** Leggi N e stampa N! (si legge "N fattoriale"), ovvero il prodotto di tutti i numeri da 1 a N. Qual è il massimo N per cui N! entra in un `long long`? (Calcolalo con un programma, non a mano.)

### ★★★ Sfida

7. **MCD.** Leggi due interi e calcola il massimo comun divisore con l'algoritmo di Euclide: `mcd(a, b) = mcd(b, a % b)` finché `b != 0`. Poi calcola il minimo comune multiplo (attenzione all'overflow).
8. **Indovina il numero.** Il programma ha un numero segreto fissato nel codice (da 1 a 100). L'utente prova a indovinare; dopo ogni tentativo il programma dice *più alto* o *più basso*. Alla fine stampa quanti tentativi sono serviti. *Extra:* quanti tentativi bastano al massimo se si procede "per dimezzamento"?
9. **Cicli annidati.** Stampa un triangolo di asterischi di altezza N; poi conta quanti numeri primi ci sono tra 1 e M.

---

## 9. Problema stile Olimpiadi: *Collatz*

> **Testo.** Partendo da un intero positivo `N`, si ripete questa operazione finché non si ottiene 1:
> - se il numero è pari, lo si divide per 2;
> - se è dispari, lo si moltiplica per 3 e si aggiunge 1.
>
> (Esempio: da 6 si ottiene 6 → 3 → 10 → 5 → 16 → 8 → 4 → 2 → 1, cioè 8 passaggi, con valore massimo 16.)
>
> Si sa (e nessuno ha dimostrato il contrario!) che per tutti i valori provati si arriva sempre a 1.
>
> **Input.** Un solo intero `N` (1 ≤ `N` ≤ 10⁸).
>
> **Output.** Una riga con due interi separati da uno spazio: il numero di passaggi necessari per arrivare a 1 e il massimo valore toccato durante la sequenza (compreso `N`).
>
> **Subtask.**
>
> | Subtask | Punti | Vincoli |
> |---|---|---|
> | 1 | 30 | `N` ≤ 1000 |
> | 2 | 70 | nessuna limitazione aggiuntiva |
>
> **Esempi.**
>
> | Input | Output |
> |---|---|
> | `6` | `8 16` |
> | `27` | `111 9232` |
> | `1` | `0 1` |

**Da fare:** scrivi la soluzione, testala con gli esempi, poi con `N = 837799` (stampa passi **524** e massimo **2974984576**). Se il massimo non coincide, rileggi la sezione sull'overflow.

Per provare automaticamente tutti i test, dopo aver salvato `collatz.cpp`:

```
check collatz.cpp test\L1_collatz
```

*(`check.bat` e la cartella `test` sono nel Kit studenti e vanno copiati nella directory contenente il file `collatz.cpp`).*

---

## 10. Errori tipici (controlla la tua lista)

- `;` mancante o `{ }` non bilanciate → leggi il **primo** errore e guarda la riga sopra quella indicata.
- Variabile usata senza essere dichiarata, o dichiarata e mai usata (warning).
- `=` al posto di `==` dentro un `if`.
- Divisione tra interi quando volevi un risultato con la virgola.
- `int` al posto di `long long` e overflow silenzioso.
- Ciclo infinito (`while` che non cambia mai la condizione): si interrompe con `Ctrl+C`.
- Scordare di fare `n /= 10` dentro il `while`.
- Stampare con `endl` milioni di righe: lentissimo; usa `"\n"`.

---

## 11. Per chi finisce prima

- Riscrivi in C++ qualche programma che hai già scritto in Python o in C.
- Cerca il numero tra 1 e 10⁶ con la sequenza di Collatz **più lunga**. (Dopo il primo tentativo: quanto tempo impiega il tuo programma?)
- Scrivi un programma che legge numeri fino a EOF (`while (cin >> x)`) e ne stampa somma, minimo e massimo.
