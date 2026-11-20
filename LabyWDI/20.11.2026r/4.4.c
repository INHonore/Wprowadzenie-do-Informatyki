//========================================================
// Zadanie 4_4 język C
// Wyszukiwanie powtarzających się wartości i ich liczby
// wystąpień dla tablicy losowej oraz tablicy tabZ
// WCY26IX2S0 Szer.pchor. Nadkierniczny Igor
//========================================================

#include <stdlib.h>
#include <stdio.h>
#include <time.h>
#define N 45

int tabZ[N] = {625,341,631,621,7,773,722,735,741,773,
               772,780,778,850,77,856,855,853,852,341,
               188,528,549,578,341,397,338,350,671,466,
               773,341,496,833,294,717,575,384,112,160,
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

// Funkcja sprawdzająca powtórzenia w tablicy
void sprawdz_powtorzenia(int tab[], int n) {
    int sprawdzone[n];
    int czy_sa_powtorzenia = 0;

    for (int k = 0; k < n; k++) {
        sprawdzone[k] = 0;
    }

    for (int k = 0; k < n; k++) {
        if (sprawdzone[k] == 1) {
            continue;
        }

        int licznik = 1;
        for (int j = k + 1; j < n; j++) {
            if (tab[k] == tab[j]) {
                licznik++;
                sprawdzone[j] = 1;
            }
        }

        if (licznik > 1) {
            printf("Wartosc %d powtarza sie %d razy\n", tab[k], licznik);
            czy_sa_powtorzenia = 1;
        }
    }

    if (czy_sa_powtorzenia == 0) {
        printf("W tablicy nie wystepuja powtarzajace sie wartosci.\n");
    }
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
    sprawdz_powtorzenia(Tab, n);

    // Część 2: Tablica zadeklarowana tabZ
    wyswietl_tablice(tabZ, N, "Elementy tablicy zadeklarowanej tabZ:");
    sprawdz_powtorzenia(tabZ, N);

    return 0;
}