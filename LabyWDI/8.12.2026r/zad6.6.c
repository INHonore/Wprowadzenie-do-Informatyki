//========================================================
// Zadanie 6_6 język C
// Zliczanie wyrazów w tekstach z tablicy Powiedzonka
// oraz wyświetlenie w formie wyrównanej tabeli z Lp.
// WCY26IX2S0 Szer.pchor. Nadkierniczny Igor
//========================================================

#include <stdlib.h>
#include <stdio.h>
#include <ctype.h>
#define N 20

char Powiedzonka[N][75] = 
{
  "Jak się nie ma co się lubi, to nie lubi się i tego co się ma",
  "Słowo się rzekło, kobyłka u płota",
  "Moja chata z kraja",
  "Kto rano wstaje, ten leje jak z cebra",
  "Gdzie kucharek sześć, tam nie ma co jeść",
  "lepszy wróbel w garści niż gołąb na dachu",
  "Ciszej jedziesz, dalej będziesz",
  "Na pochyłe drzwo wszstkie kozy skaczą",
  "Idę sprawdzić, czy rowery jeszcze stoją",
  "A tu każdy sobie ciurka, ze swojego Jalu Kurka"
};

int i;

// Funkcja licząca ilość wyrazów w tekście
int policz_wyrazy(const char *tekst) {
    int licznik = 0;
    int w_wyrazie = 0;

    for (int k = 0; tekst[k] != '\0'; k++) {
        if (!isspace((unsigned char)tekst[k])) {
            if (w_wyrazie == 0) {
                licznik++;
                w_wyrazie = 1;
            }
        } else {
            w_wyrazie = 0;
        }
    }
    return licznik;
}

// Funkcja licząca rzeczywistą liczbę znaków (poprawne wyrównanie dla UTF-8)
int dlugosc_utf8(const char *tekst) {
    int znaki = 0;
    for (int k = 0; tekst[k] != '\0'; k++) {
        if (((unsigned char)tekst[k] & 0xC0) != 0x80) {
            znaki++;
        }
    }
    return znaki;
}

int main() {
    // Szerokość kolumny dla tekstu
    int szerokosc_tekstu = 65;

    // Nagłówek tabeli
    printf("Lista powiedzonek oraz ilosc wyrazow:\n");
    printf("%4s | %-65s | %12s\n", "Lp.", "Tekst", "Ilosc wyrazow");
    printf("-----+-------------------------------------------------------------------+--------------\n");

    // Wyświetlenie wszystkich niepustych tekstów z tablicy
    int lp = 1;
    for (i = 0; i < N; i++) {
        if (Powiedzonka[i][0] == '\0') {
            continue;
        }

        int wyrazy = policz_wyrazy(Powiedzonka[i]);
        int dlugosc = dlugosc_utf8(Powiedzonka[i]);

        printf("%3d. | %s", lp, Powiedzonka[i]);
        for (int s = dlugosc; s < szerokosc_tekstu; s++) {
            printf(" ");
        }
        printf(" | %12d\n", wyrazy);
        lp++;
    }

    return 0;
}