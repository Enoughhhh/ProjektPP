#include <stdio.h>
#include <stdlib.h>
#include "proby.h"

int main() {
    Element *lista = NULL;
    int numer;

    dodajprobe(&lista);
    dodajprobe(&lista);

    printf("\nPodaj numer proby do edycji: ");
    scanf("%d", &numer);

    edytujprobe(lista, numer);

    printf("\nPodaj numer proby do dodania pomiaru: ");
    scanf("%d", &numer);

    dodajpomiar(lista, numer);
    dodajpomiar(lista, numer);
    dodajpomiar(lista, numer);
    
    wyswietlproby(lista);

    szukajprobe(lista, numer);

    return 0;
}