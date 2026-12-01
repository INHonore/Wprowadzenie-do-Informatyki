//========================================================
// Zadanie 5_4 język C
// Wypełnienie tablicy n x m liczbami losowymi, zamiana
// min w wierszach na 1000 oraz max w wierszach na -1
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

// Funkcja wyświetlająca tablicę 2D (po m elementów w wierszu)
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

    // Wczytanie danych od użytkownika
    printf("Uzytkowniku podaj wymiary tablicy (wiersze n, kolumny m): ");
    scanf("%d %d", &n, &m);
    printf("Podaj poczatek przedzialu a oraz koniec przedzialu b: ");
    scanf("%d %d", &a, &b);

    // Wypełnienie tablicy liczbami losowymi
    int Tab[n][m];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            Tab[i][j] = generator_liczb_losowych(a, b);
        }
    }

    // Wyświetlenie tablicy początkowej
    wyswietl_tablice_2d(n, m, Tab, "Tablica Tab po wylosowaniu:");

    // Zastąpienie każdego najmniejszego elementu w wierszu wartością 1000
    for (int i = 0; i < n; i++) {
        int min_wiersza = Tab[i][0];
        for (int j = 1; j < m; j++) {
            if (Tab[i][j] < min_wiersza) {
                min_wiersza = Tab[i][j];
            }
        }
        for (int j = 0; j < m; j++) {
            if (Tab[i][j] == min_wiersza) {
                Tab[i][j] = 1000;
            }
        }
    }

    // Wyświetlenie tablicy po zamianie wartości minimalnych
    wyswietl_tablice_2d(n, m, Tab, "Tablica Tab po zamianie najmniejszych elementow w wierszach na 1000:");

    // Zastąpienie każdego największego elementu w wierszu wartością -1
    for (int i = 0; i < n; i++) {
        int max_wiersza = Tab[i][0];
        for (int j = 1; j < m; j++) {
            if (Tab[i][j] > max_wiersza) {
                max_wiersza = Tab[i][j];
            }
        }
        for (int j = 0; j < m; j++) {
            if (Tab[i][j] == max_wiersza) {
                Tab[i][j] = -1;
            }
        }
    }

    // Wyświetlenie tablicy po zamianie wartości maksymalnych
    wyswietl_tablice_2d(n, m, Tab, "Tablica Tab po zamianie najwiekszych elementow w wierszach na -1:");

    return 0;
}