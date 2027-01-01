#ifndef PROBY_H
#define PROBY_H

typedef struct {
    int numer;
    char lazik[61];
    char odcinek[81];
    int *pomiary;
    int liczbapomiarow;
    int pojemnosc;
} Proba;

typedef struct Element {
    Proba proba;
    struct Element *next;
} Element;

void dodajprobe(Element **lista);
void wyswietlproby(Element *lista);
void szukajprobe(Element *lista, int numer);
void edytujprobe(Element *lista, int numer);
void dodajpomiar(Element *lista, int numer);

#endif