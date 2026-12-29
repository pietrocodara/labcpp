# Laboratorio di programmazione in C++

Questo repository raccoglie il materiale condiviso per seguire il laboratorio e scrivere i primi programmi in C++.

## Materiale disponibile

Il repository viene aggiornato progressivamente. Al momento trovi:

- [Preparare l'ambiente di lavoro](Dispense/00_setup_ambiente.md): installazione e verifica di MinGW, configurazione di VS Code e primo programma.
- [Lezione 1 — Il primo programma e il controllo del flusso](Dispense/lezione1.md): tipi, input/output, condizioni, cicli, esercizi e problema Collatz.
- [Esempi svolti della lezione 1](Esempi/L1/): sorgenti C++ da leggere, compilare e modificare.
- [Kit studenti](Kit_studenti/): template, configurazione per le task di VS Code e verificatore automatico per Collatz, con i relativi test.

## Per iniziare

1. Scarica o clona il repository.
2. Segui [la guida di configurazione](Dispense/00_setup_ambiente.md). Il corso usa `g++` con lo standard C++17; su Windows è previsto MinGW.
3. Copia [template.cpp](Kit_studenti/template.cpp) per iniziare un esercizio. Per una soluzione in stile gara puoi partire da [template_gara.cpp](Kit_studenti/template_gara.cpp).

Per compilare manualmente da un terminale:

```text
g++ -std=c++17 -O2 -Wall -Wextra -g programma.cpp -o programma.exe
```

In VS Code puoi anche usare `Ctrl+Shift+B` per compilare oppure aprire il menu dei comandi (`Ctrl+Shift+P`) e scegliere **Tasks: Run Task**. Sono disponibili task per compilare, eseguire e avviare il programma con `input.txt`; richiedono che `g++` sia raggiungibile dal `PATH`.

## Provare i programmi

Per eseguire un programma compilato dal terminale di Windows:

```text
programma.exe
```

Per passargli un file di input, usa il terminale **Prompt dei comandi**:

```text
programma.exe < input.txt
```

In VS Code puoi usare la task **Compila ed esegui con input.txt**. Il file `input.txt` deve trovarsi nella cartella di lavoro del programma.