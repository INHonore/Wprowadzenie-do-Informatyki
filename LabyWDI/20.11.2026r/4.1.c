//========================================================
// Zadanie 4_1 język C
// Wypełnienie tablicy liczbami losowymi, wyświetlenie
// oraz obliczenie sumy i średniej elementów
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
    int suma = 0;
    double srednia;

    // Wczytanie danych od użytkownika
    printf("Uzytkowniku podaj rozmiar tablicy n: ");
    scanf("%d", &n);
    printf("Podaj poczatek przedzialu a oraz koniec przedzialu b: ");
    scanf("%d %d", &a, &b);

    // Utworzenie, wypełnienie i wyświetlenie tablicy
    int Tab[n];
    wypelnij_tablice(Tab, n, a, b);
    wyswietl_tablice(Tab, n, "Elementy tablicy Tab:");

    // Obliczenie sumy i średniej
    for (int i = 0; i < n; i++) {
        suma += Tab[i];
    }
    srednia = (double)suma / n;

    // Wypisanie wyników
    printf("\nSuma elementow tablicy: %d\n", suma);
    printf("Srednia elementow tablicy: %.2f\n", srednia);

    return 0;
}