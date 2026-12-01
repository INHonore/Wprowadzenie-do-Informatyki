//========================================================
// Zadanie 5_1 język C
// Wczytanie zdania (do 200 znaków) oraz zliczenie
// wystąpień podanej litery bez rozróżniania wielkości
// WCY26IX2S0 Szer.pchor. Nadkierniczny Igor
//========================================================

#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    // Deklaracja zmiennych
    char zdanie[200];
    char litera;
    int licznik = 0;

    // Wczytanie danych od użytkownika
    printf("Uzytkowniku podaj zdanie (krotsze niz 200 znakow): ");
    fgets(zdanie, sizeof(zdanie), stdin);

    // Usunięcie znaku nowej linii z końca zdania (jeśli istnieje)
    int dlugosc = strlen(zdanie);
    if (dlugosc > 0 && zdanie[dlugosc - 1] == '\n') {
        zdanie[dlugosc - 1] = '\0';
        dlugosc--;
    }

    printf("Podaj litere do policzenia: ");
    scanf(" %c", &litera);

    // Zliczanie wystąpień litery bez rozróżniania wielkości znaków
    char szukana_mala = tolower((unsigned char)litera);
    for (int i = 0; i < dlugosc; i++) {
        if (tolower((unsigned char)zdanie[i]) == szukana_mala) {
            licznik++;
        }
    }

    // Wypisanie wyniku
    printf("\nPodane zdanie: %s\n", zdanie);
    printf("Ilosc wystapien litery '%c' w zdaniu: %d\n", litera, licznik);

    return 0;
}