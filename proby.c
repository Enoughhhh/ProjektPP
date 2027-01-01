#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "proby.h"

void dodajprobe(Element **lista){
    Element *nowy = malloc(sizeof(Element));

    if (nowy == NULL) {
        printf("Blad pamieci!\n");
        return;
    }

printf("Podaj numer proby: ");
scanf("%d", &nowy->proba.numer);

printf("Podaj nazwe lazika: ");
scanf(" %60[^\n]", nowy->proba.lazik);

printf("Podaj nazwe odcinka: ");
scanf(" %80[^\n]", nowy->proba.odcinek);

nowy->proba.pomiary = NULL;
nowy->proba.liczbapomiarow = 0;
nowy->proba.pojemnosc = 0;
nowy->next = NULL;

if (*lista == NULL) {
    *lista = nowy;
} else {
    Element *temp = *lista;

    while (temp->next != NULL){
        temp = temp->next;
    }
    temp->next = nowy;
}
printf("Dodano probe!\n");
}

void wyswietlproby(Element *lista){
    if (lista == NULL) {
        printf("Dziennik jest pusty\n");
        return;
    }
    
    while (lista != NULL){
        printf("\nNumer proby: %d\n", lista->proba.numer);
        printf("Lazik: %s\n", lista->proba.lazik);
        printf("Odcinek: %s\n", lista->proba.odcinek);
        printf("Liczba pomiarow: %d\n", lista->proba.liczbapomiarow);

        lista = lista->next;
    }

}

void szukajprobe(Element *lista, int numer){
    while(lista != NULL) {
        if (lista->proba.numer == numer) {
            printf("\nNumer proby: %d\n", lista->proba.numer);
            printf("Lazik: %s\n", lista->proba.lazik);
            printf("Odcinek: %s\n", lista->proba.odcinek);

            printf("Pomiary: ");

            if (lista->proba.liczbapomiarow == 0) {
                printf("Brak pomiarow");
            } else {
                for (int i = 0; i < lista->proba.liczbapomiarow; i++){
                    printf("%d%% ", lista->proba.pomiary[i]);
                }
            }

            printf("\n");
            return;
        }
        
        lista = lista->next;
    }
    printf("Nie znaleziono proby o podanym numerze.\n");
}

void edytujprobe(Element *lista, int numer) {
    while (lista != NULL) {
        if (lista->proba.numer == numer) {
            int wybor;

            printf("1. Zmien nazwe lazika\n");
            printf("2. Zmien nazwe odcinka\n");
            printf("Wybor: ");
            scanf("%d", &wybor);

            if (wybor == 1){
                printf("Podaj nowa nazwe lazika: ");
                scanf(" %60[^\n]", lista->proba.lazik);
            } else if (wybor == 2){
                printf("Podaj nowa nazwe odcinka: ");
                scanf(" %80[^\n]", lista->proba.odcinek);
            } else {
                printf("Niepoprawny wybor!\n");
                return;
            }

            printf("Zmieniono dane proby!\n");
            return;
        }

        lista = lista->next;
    }

    printf("Nie znaleziono proby.\n");
}

void dodajpomiar(Element *lista, int numer) {
    while (lista != NULL) {
        if (lista->proba.numer == numer) {
            int pomiar;

            printf("Podaj poziom naladowania (0-100): ");
            scanf("%d", &pomiar);

            if (pomiar < 0 || pomiar > 100) {
                printf("Niepoprawny pomiar!\n");
                return;
            }

            if (lista->proba.liczbapomiarow == lista->proba.pojemnosc) {
                int nowapojemnosc;

                if (lista->proba.pojemnosc == 0){
                    nowapojemnosc = 2;
                } else {
                    nowapojemnosc = lista->proba.pojemnosc * 2;
                }
                
                int *temp = realloc(lista->proba.pomiary, nowapojemnosc * sizeof(int));

                if (temp == NULL){
                    printf("Blad pamieci!\n");
                    return;
                }

                lista->proba.pomiary = temp;
                lista->proba.pojemnosc = nowapojemnosc;
            }

            lista->proba.pomiary[lista->proba.liczbapomiarow] = pomiar;
            lista->proba.liczbapomiarow++;

            printf("Dodano pomiar!\n");
            return;
        }

        lista = lista->next;
    }

    printf("Nie znaleziono proby\n");
}