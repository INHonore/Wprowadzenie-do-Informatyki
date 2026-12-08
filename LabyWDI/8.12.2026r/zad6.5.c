//========================================================
// Zadanie 6_5 język C
// Utworzenie tablicy TabB z elementów TabA większych od
// średniej arytmetycznej danego wiersza (reszta 0)
// WCY26IX2S0 Szer.pchor. Nadkierniczny Igor
//========================================================

#include <stdlib.h>
#include <stdio.h>
#include <time.h>

// Funkcja z zadania 3.5 - generator liczb losowych
int generator_liczb_losowych(int zak_p, int zak_k) {
    int liczba_losowa;
    liczba_losowa = (rand() % (zak_k - zak_p + 1)) + zak_p;
    return liczba_losowa;
}

// Funkcja wyświetlająca tablicę 2D (n wierszy po m elementów)
void wyswietl_tablice_2d(int n, int m, int tab[n][m], const char *naglowek) {
    printf("\n%s\n", naglowek);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            printf("%6d", tab[i][j]);
        }
        printf("\n");
    }
}

int main() {
    // Inicjalizowanie generatora liczb losowych
    srand(time(NULL));

    // Deklaracja zmiennych
    int n;
    int m;
    int a;
    int b;

    // Wczytanie wymiarów tablicy z zakresu 3..10
    do {
        printf("Uzytkowniku podaj wymiary tablicy n oraz m (z zakresu 3..10): ");
        scanf("%d %d", &n, &m);
    } while (n < 3 || n > 10 || m < 3 || m > 10);

    // Wczytanie przedziału losowania
    printf("Podaj poczatek przedzialu a oraz koniec przedzialu b: ");
    scanf("%d %d", &a, &b);
    if (a > b) {
        int temp = a;
        a = b;
        b = temp;
    }

    // Wypełnienie tablicy TabA liczbami losowymi
    int TabA[n][m];
    int TabB[n][m];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            TabA[i][j] = generator_liczb_losowych(a, b);
        }
    }

    // Wypełnienie tablicy TabB na podstawie średniej każdego wiersza TabA
    for (int i = 0; i < n; i++) {
        int suma = 0;
        for (int j = 0; j < m; j++) {
            suma += TabA[i][j];
        }
        double srednia = (double)suma / m;

        for (int j = 0; j < m; j++) {
            if (TabA[i][j] > srednia) {
                TabB[i][j] = TabA[i][j];
            } else {
                TabB[i][j] = 0;
            }
        }
    }

    // Wyświetlenie tablic TabA oraz TabB
    wyswietl_tablice_2d(n, m, TabA, "Tablica TabA (przed zamiana):");
    wyswietl_tablice_2d(n, m, TabB, "Tablica TabB (elementy > sredniej wiersza, reszta 0):");

    return 0;
}