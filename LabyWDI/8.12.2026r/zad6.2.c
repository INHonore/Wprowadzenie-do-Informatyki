//========================================================
// Zadanie 6_2 język C
// Wypełnienie tablicy n x m, obliczenie średnich wierszy
// oraz znalezienie najwyższej średniej i numeru wiersza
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
    double srednie[n];
    for (int i = 0; i < n; i++) {
        int suma = 0;
        for (int j = 0; j < m; j++) {
            Tab[i][j] = generator_liczb_losowych(a, b);
            suma += Tab[i][j];
        }
        srednie[i] = (double)suma / m;
    }

    // Wyświetlenie tablicy wraz ze średnimi wierszy
    printf("\nTablica Tab wraz ze srednimi w wierszach:\n");
    for (int i = 0; i < n; i++) {
        printf("Wiersz %2d:", i + 1);
        for (int j = 0; j < m; j++) {
            printf("%6d", Tab[i][j]);
        }
        printf("  | Srednia: %8.2f\n", srednie[i]);
    }

    // Znalezienie najwyższej średniej i numeru wiersza
    double max_srednia = srednie[0];
    int nr_wiersza = 0;
    for (int i = 1; i < n; i++) {
        if (srednie[i] > max_srednia) {
            max_srednia = srednie[i];
            nr_wiersza = i;
        }
    }

    // Wypisanie wyniku
    printf("\nNajwyzsza srednia wynosi: %.2f\n", max_srednia);
    printf("Numer wiersza z najwyzsza srednia: %d (indeks %d)\n", nr_wiersza + 1, nr_wiersza);

    return 0;
}