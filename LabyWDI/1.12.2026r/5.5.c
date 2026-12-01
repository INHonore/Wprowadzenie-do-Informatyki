//========================================================
// Zadanie 5_5 język C
// Wypełnienie tablicy n x m (4..7), obliczenie sumy i
// średniej wierszy (TabW) oraz min i max kolumn (Tabk)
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

    // Wczytanie wymiarów z zakresu 4..7
    do {
        printf("Uzytkowniku podaj wymiary tablicy n oraz m (z zakresu 4..7): ");
        scanf("%d %d", &n, &m);
    } while (n < 4 || n > 7 || m < 4 || m > 7);

    printf("Podaj poczatek przedzialu a oraz koniec przedzialu b: ");
    scanf("%d %d", &a, &b);

    // Tablica rozszerzona o 2 kolumny (TabW: suma, srednia) i 2 wiersze (Tabk: min, max)
    double Tab[n + 2][m + 2];

    // Wypełnienie głównej części n x m liczbami losowymi
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            Tab[i][j] = generator_liczb_losowych(a, b);
        }
    }

    // Obliczenie sumy i średniej dla każdego wiersza (zapis w kolumnach m oraz m+1)
    for (int i = 0; i < n; i++) {
        double suma = 0;
        for (int j = 0; j < m; j++) {
            suma += Tab[i][j];
        }
        Tab[i][m] = suma;
        Tab[i][m + 1] = suma / m;
    }

    // Znalezienie min i max dla każdej kolumny (zapis w wierszach n oraz n+1)
    for (int j = 0; j < m; j++) {
        double min_kol = Tab[0][j];
        double max_kol = Tab[0][j];
        for (int i = 1; i < n; i++) {
            if (Tab[i][j] < min_kol) {
                min_kol = Tab[i][j];
            }
            if (Tab[i][j] > max_kol) {
                max_kol = Tab[i][j];
            }
        }
        Tab[n][j] = min_kol;
        Tab[n + 1][j] = max_kol;
    }

    // Wyświetlenie tablicy Tab wraz z TabW (Suma, Srednia) oraz Tabk (Min, Max)
    printf("\nTablica Tab wraz z TabW (Suma, Srednia wierszy) oraz Tabk (Min, Max kolumn):\n\n");

    // Nagłówki kolumn
    printf("        ");
    for (int j = 0; j < m; j++) {
        printf("  Kol%-3d", j + 1);
    }
    printf(" |    Suma  Srednia\n");

    // Wiersze z danymi oraz TabW
    for (int i = 0; i < n; i++) {
        printf("Wier %-2d:", i + 1);
        for (int j = 0; j < m; j++) {
            printf("%8.0f", Tab[i][j]);
        }
        printf(" |%8.0f %8.2f\n", Tab[i][m], Tab[i][m + 1]);
    }

    // Separator przed Tabk
    printf("--------");
    for (int j = 0; j < m; j++) {
        printf("--------");
    }
    printf("\n");

    // Wiersz Min (Tabk[0])
    printf("Min    :");
    for (int j = 0; j < m; j++) {
        printf("%8.0f", Tab[n][j]);
    }
    printf("\n");

    // Wiersz Max (Tabk[1])
    printf("Max    :");
    for (int j = 0; j < m; j++) {
        printf("%8.0f", Tab[n + 1][j]);
    }
    printf("\n");

    return 0;
}