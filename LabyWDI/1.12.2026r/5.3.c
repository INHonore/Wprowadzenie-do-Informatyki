//========================================================
// Zadanie 5_3 język C
// Wczytanie macierzy 3x3, jej eleganckie wyświetlenie
// oraz obliczenie wyznacznika (reguła Sarrusa)
// WCY26IX2S0 Szer.pchor. Nadkierniczny Igor
//========================================================

#include <stdlib.h>
#include <stdio.h>

int main() {
    // Deklaracja zmiennych
    double macierz[3][3];
    double wyznacznik;

    // Wczytanie elementów macierzy od użytkownika
    printf("Uzytkowniku podaj elementy macierzy 3x3:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("Element [%d][%d]: ", i + 1, j + 1);
            scanf("%lf", &macierz[i][j]);
        }
    }

    // Wyświetlenie macierzy
    printf("\nWprowadzona macierz 3x3:\n");
    for (int i = 0; i < 3; i++) {
        printf("|");
        for (int j = 0; j < 3; j++) {
            printf("%8.2f ", macierz[i][j]);
        }
        printf("|\n");
    }

    // Obliczenie wyznacznika z reguły Sarrusa
    wyznacznik = macierz[0][0] * macierz[1][1] * macierz[2][2]
               + macierz[0][1] * macierz[1][2] * macierz[2][0]
               + macierz[0][2] * macierz[1][0] * macierz[2][1]
               - macierz[0][2] * macierz[1][1] * macierz[2][0]
               - macierz[0][0] * macierz[1][2] * macierz[2][1]
               - macierz[0][1] * macierz[1][0] * macierz[2][2];

    // Wypisanie wyniku
    printf("\nWyznacznik macierzy wynosi: %.2f\n", wyznacznik);

    return 0;
}