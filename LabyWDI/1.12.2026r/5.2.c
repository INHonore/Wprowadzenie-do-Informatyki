//========================================================
// Zadanie 5_2 język C
// Wypisanie słów z tablicy tabN oraz wyszukanie słów
// o długości >= 5 z taką samą pierwszą i ostatnią literą
// WCY26IX2S0 Szer.pchor. Nadkierniczny Igor
//========================================================

#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include <ctype.h>
#define N 20

char tabN[N][20] = {"Aoba","Furutaka","Kako","Kinugasa","Myoko","Nachi","Haguro","Ashigara",
                    "Takao","Atago","Chokai","Maya","Mogami","Mikuma","Kumano","Suzuya",
                    "Tone","Chikuma","Ibuki","Oyodo"};

int i;

int main() {
    // Wypisanie wszystkich słów z tablicy
    printf("Lista wszystkich slow w tablicy:\n");
    printf("--------------------------------\n");
    for (i = 0; i < N; i++) {
        printf("%2d. %s\n", i + 1, tabN[i]);
    }

    // Wypisanie słów spełniających kryteria
    printf("\nSlowa o dlugosci >= 5 z taka sama pierwsza i ostatnia litera:\n");
    printf("-------------------------------------------------------------\n");
    int lp = 1;
    for (i = 0; i < N; i++) {
        int dlugosc = strlen(tabN[i]);
        if (dlugosc >= 5) {
            char pierwsza = tolower((unsigned char)tabN[i][0]);
            char ostatnia = tolower((unsigned char)tabN[i][dlugosc - 1]);
            if (pierwsza == ostatnia) {
                printf("%2d. %s\n", lp, tabN[i]);
                lp++;
            }
        }
    }

    if (lp == 1) {
        printf("Brak slow spelniajacych podane kryteria.\n");
    }

    return 0;
}