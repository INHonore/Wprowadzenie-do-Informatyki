//========================================================
// Zadanie 4_2 język C
// Wypełnienie tablicy liczbami losowymi, wyświetlenie
// oraz znalezienie wartości minimalnej i maksymalnej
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

// Funkcja wypełniająca tablicę liczbami losowymi
void wypelnij_tablice(int tab[], int n, int a, int b) {
    for (int i = 0; i < n; i++) {
        tab[i] = generator_liczb_losowych(a, b);
    }
}

// Funkcja z zadania 3.4 - wyświetlanie tablicy po 10 elementów w wierszu
void wyswietl_tablice(int tab[], int n, const char *naglowek) {
    printf("\n%s\n", naglowek);
    for (int i = 0; i < n; i++) {
        printf("%6d", tab[i]);
        if ((i + 1) % 10 == 0 || i == n - 1) {
            printf("\n");
        }
    }
}

int main() {
    // Inicjalizowanie generatora liczb losowych
    srand(time(NULL));

    // Deklaracja zmiennych
    int n;
    int a;
    int b;
    int min_wartosc;
    int max_wartosc;

    // Wczytanie danych od użytkownika
    printf("Uzytkowniku podaj rozmiar tablicy n: ");
    scanf("%d", &n);
    printf("Podaj poczatek przedzialu a oraz koniec przedzialu b: ");
    scanf("%d %d", &a, &b);

    // Utworzenie, wypełnienie i wyświetlenie tablicy
    int Tab[n];
    wypelnij_tablice(Tab, n, a, b);
    wyswietl_tablice(Tab, n, "Elementy tablicy Tab:");

    // Szukanie wartości min i max
    min_wartosc = Tab[0];
    max_wartosc = Tab[0];
    for (int i = 1; i < n; i++) {
        if (Tab[i] < min_wartosc) {
            min_wartosc = Tab[i];
        }
        if (Tab[i] > max_wartosc) {
            max_wartosc = Tab[i];
        }
    }

    // Wypisanie wyników
    printf("\nWartosc minimalna: %d\n", min_wartosc);
    printf("Wartosc maksymalna: %d\n", max_wartosc);

    return 0;
}