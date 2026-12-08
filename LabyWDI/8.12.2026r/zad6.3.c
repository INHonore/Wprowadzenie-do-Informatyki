//========================================================
// Zadanie 6_3 język C
// Zastąpienie wartością W elementów w kolumnach, których
// wartości są pomiędzy średnią kolumny a średnią tablicy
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
            printf("%8d", tab[i][j]);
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
    int W;

    // Wczytanie wymiarów tablicy z zakresu 3..10
    do {
        printf("Uzytkowniku podaj wymiary tablicy n oraz m (z zakresu 3..10): ");
        scanf("%d %d", &n, &m);
    } while (n < 3 || n > 10 || m < 3 || m > 10);

    // Wczytanie przedziału losowania oraz wartości W
    printf("Podaj poczatek przedzialu a oraz koniec przedzialu b: ");
    scanf("%d %d", &a, &b);
    if (a > b) {
        int temp = a;
        a = b;
        b = temp;
    }
    printf("Podaj wartosc W do zamiany: ");
    scanf("%d", &W);

    // Wypełnienie tablicy liczbami losowymi
    int Tab[n][m];
    int suma_calosci = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            Tab[i][j] = generator_liczb_losowych(a, b);
            suma_calosci += Tab[i][j];
        }
    }

    // Wyświetlenie tablicy przed zamianą
    wyswietl_tablice_2d(n, m, Tab, "Tablica Tab przed zamiana:");

    // Obliczenie średniej całej tablicy oraz średnich poszczególnych kolumn
    double srednia_tablicy = (double)suma_calosci / (n * m);
    double srednie_kolumn[m];
    for (int j = 0; j < m; j++) {
        int suma_kol = 0;
        for (int i = 0; i < n; i++) {
            suma_kol += Tab[i][j];
        }
        srednie_kolumn[j] = (double)suma_kol / n;
    }

    // Zamiana elementów pomiędzy średnią danej kolumny a średnią tablicy na W
    for (int j = 0; j < m; j++) {
        double dolna = (srednie_kolumn[j] < srednia_tablicy) ? srednie_kolumn[j] : srednia_tablicy;
        double gorna = (srednie_kolumn[j] > srednia_tablicy) ? srednie_kolumn[j] : srednia_tablicy;

        for (int i = 0; i < n; i++) {
            if (Tab[i][j] >= dolna && Tab[i][j] <= gorna) {
                Tab[i][j] = W;
            }
        }
    }

    // Wyświetlenie tablicy po zamianie oraz wszystkich średnich
    wyswietl_tablice_2d(n, m, Tab, "Tablica Tab po zamianie:");
    for (int j = 0; j < m; j++) {
        printf("--------");
    }
    printf("\n");
    for (int j = 0; j < m; j++) {
        printf("%8.2f", srednie_kolumn[j]);
    }
    printf("  <- Srednie kolumn\n");
    printf("\nSrednia calej tablicy: %.2f\n", srednia_tablicy);

    return 0;
}