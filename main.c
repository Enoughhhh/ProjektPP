#include <stdio.h>
#include <stdlib.h>
#include "proby.h"

int main() {
    Element *lista = NULL;

    dodajprobe(&lista);
    dodajprobe(&lista);

    wyswietlproby(lista);

    return 0;
}