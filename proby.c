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