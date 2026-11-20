//========================================================
// Zadanie 4_3 język C
// Znalezienie najdłuższego podciągu rosnącego i indeksu
// jego początku dla tablicy losowej oraz tablicy tabZ
// WCY26IX2S0 Szer.pchor. Nadkierniczny Igor
//========================================================

#include <stdlib.h>
#include <stdio.h>
#include <time.h>
#define N 45

int tabZ[N] = {625,640,631,621,7,773,722,735,741,779,
               112,115,160,188,207,218,94,322,338,350,
               528,549,575,578,612,660,671,714,717,758,
               714,322,496,833,294,717,575,384,112,160,
               660,207,873,612,411};
int i;
//koniec czesci pliku Z34.cpp

// Funkcja z zadania 3.5 - generator liczb losowych
int generator_liczb_losowych(int zak_p, int zak_k) {
    int liczba_losowa;
    liczba_losowa = (rand() % (zak_k - zak_p + 1)) + zak_p;
    return liczba_losowa;
}

// Funkcja wypełniająca tablicę liczbami losowymi
void wypelnij_tablice(int tab[], int n, int a, int b) {
    for (int k = 0; k < n; k++) {
        tab[k] = generator_liczb_losowych(a, b);
    }
}

// Funkcja z zadania 3.4 - wyświetlanie tablicy po 10 elementów w wierszu
void wyswietl_tablice(int tab[], int n, const char *naglowek) {
    printf("\n%s\n", naglowek);
    for (int k = 0; k < n; k++) {
        printf("%6d", tab[k]);
        if ((k + 1) % 10 == 0 || k == n - 1) {
            printf("\n");
        }
    }
}

// Funkcja szukająca najdłuższego podciągu rosnącego
void znajdz_podciag_rosnacy(int tab[], int n) {
    int max_dlugosc = 1;
    int max_indeks = 0;
    int obecna_dlugosc = 1;
    int obecny_indeks = 0;

    for (int k = 1; k < n; k++) {
        if (tab[k] > tab[k - 1]) {
            obecna_dlugosc++;
            if (obecna_dlugosc > max_dlugosc) {
                max_dlugosc = obecna_dlugosc;
                max_indeks = obecny_indeks;
            }
        } else {
            obecna_dlugosc = 1;
            obecny_indeks = k;
        }
    }

    printf("Najdluzszy podciag rosnacy ma dlugosc: %d\n", max_dlugosc);
    printf("Indeks poczatku podciagu: %d\n", max_indeks);
}

int main() {
    // Inicjalizowanie generatora liczb losowych
    srand(time(NULL));

    // Deklaracja zmiennych
    int n;
    int a;
    int b;

    // Wczytanie danych od użytkownika
    printf("Uzytkowniku podaj rozmiar tablicy n: ");
    scanf("%d", &n);
    printf("Podaj poczatek przedzialu a oraz koniec przedzialu b: ");
    scanf("%d %d", &a, &b);

    // Część 1: Tablica losowa Tab
    int Tab[n];
    wypelnij_tablice(Tab, n, a, b);
    wyswietl_tablice(Tab, n, "Elementy tablicy losowej Tab:");
    znajdz_podciag_rosnacy(Tab, n);

    // Część 2: Tablica zadeklarowana tabZ
    wyswietl_tablice(tabZ, N, "Elementy tablicy zadeklarowanej tabZ:");
    znajdz_podciag_rosnacy(tabZ, N);

    return 0;
}