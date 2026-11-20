//========================================================
// Zadanie 4_6 język C
// Sprawdzenie czy tablica jest uporządkowana niemalejąco,
// posortowanie bąbelkowe i ponowne sprawdzenie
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

// Funkcja sortująca tablicę rosnąco (sortowanie bąbelkowe)
void sortowanie_babelkowe(int tab[], int n) {
    int temp;
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (tab[j] > tab[j + 1]) {
                temp = tab[j];
                tab[j] = tab[j + 1];
                tab[j + 1] = temp;
            }
        }
    }
}

// Funkcja sprawdzająca czy tablica jest uporządkowana niemalejąco
int czy_uporzadkowana(int tab[], int n) {
    for (int i = 1; i < n; i++) {
        if (tab[i] < tab[i - 1]) {
            return 0;
        }
    }
    return 1;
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

    // Utworzenie, wypełnienie i wyświetlenie tablicy przed sortowaniem
    int Tab[n];
    wypelnij_tablice(Tab, n, a, b);
    wyswietl_tablice(Tab, n, "Elementy tablicy Tab przed sortowaniem:");

    // Pierwsze sprawdzenie uporządkowania
    if (czy_uporzadkowana(Tab, n) == 1) {
        printf("Tablica JEST uporzadkowana niemalejaco.\n");
    } else {
        printf("Tablica NIE JEST uporzadkowana niemalejaco.\n");
    }

    // Sortowanie i wyświetlenie tablicy po sortowaniu
    sortowanie_babelkowe(Tab, n);
    wyswietl_tablice(Tab, n, "Elementy tablicy Tab po sortowaniu:");

    // Ponowne sprawdzenie uporządkowania
    if (czy_uporzadkowana(Tab, n) == 1) {
        printf("Tablica JEST uporzadkowana niemalejaco.\n");
    } else {
        printf("Tablica NIE JEST uporzadkowana niemalejaco.\n");
    }

    return 0;
}