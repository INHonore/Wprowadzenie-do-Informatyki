//========================================================
// Zadanie 6_4 język C
// Wypełnienie tablicy n x m liczbami losowymi oraz
// zamiana ze sobą wierszy I oraz J wskazanych przez usera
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

// Funkcja wyświetlająca tablicę 2D z numerami wierszy
void wyswietl_tablice_2d(int n, int m, int tab[n][m], const char *naglowek) {
    printf("\n%s\n", naglowek);
    for (int i = 0; i < n; i++) {
        printf("Wiersz %2d:", i + 1);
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
    int I;
    int J;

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

    // Wyświetlenie tablicy przed zamianą
    wyswietl_tablice_2d(n, m, Tab, "Tablica Tab przed zamiana wierszy:");

    // Wczytanie numerów wierszy I oraz J (od 1 do n)
    do {
        printf("\nPodaj numery wierszy I oraz J do zamiany (od 1 do %d): ", n);
        scanf("%d %d", &I, &J);
    } while (I < 1 || I > n || J < 1 || J > n);

    // Zamiana wierszy I oraz J (indeksy I-1 oraz J-1)
    for (int j = 0; j < m; j++) {
        int temp = Tab[I - 1][j];
        Tab[I - 1][j] = Tab[J - 1][j];
        Tab[J - 1][j] = temp;
    }

    // Wyświetlenie tablicy po zamianie
    wyswietl_tablice_2d(n, m, Tab, "Tablica Tab po zamianie wierszy:");

    return 0;
}