#include <stdio.h>
#include <stdlib.h>
#include "proby.h"

int main() {
    Element *lista = NULL;
    int numer;

    dodajprobe(&lista);
    dodajprobe(&lista);

    wyswietlproby(lista);

    printf("\nPodaj numer proby do wyszukania: ");
    scanf("%d", &numer);

    szukajprobe(lista, numer);

    return 0;
}