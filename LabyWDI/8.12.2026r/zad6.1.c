//========================================================
// Zadanie 6_1 język C
// Wypełnienie tablicy n x m liczbami losowymi oraz
// zliczenie elementów parzystych w każdej kolumnie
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

    // Wypełnienie tablicy liczbami losowymi
    int Tab[n][m];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            Tab[i][j] = generator_liczb_losowych(a, b);
        }
    }

    // Zliczenie elementów parzystych dla każdej kolumny osobno
    int parzyste_kol[m];
    for (int j = 0; j < m; j++) {
        parzyste_kol[j] = 0;
        for (int i = 0; i < n; i++) {
            if (Tab[i][j] % 2 == 0) {
                parzyste_kol[j]++;
            }
        }
    }

    // Wyświetlenie tablicy oraz liczby parzystych pod kolumnami
    wyswietl_tablice_2d(n, m, Tab, "Tablica Tab (n x m):");
    for (int j = 0; j < m; j++) {
        printf("------");
    }
    printf("\n");
    for (int j = 0; j < m; j++) {
        printf("%6d", parzyste_kol[j]);
    }
    printf("  <- Ilosc elementow parzystych w kolumnach\n");

    return 0;
}