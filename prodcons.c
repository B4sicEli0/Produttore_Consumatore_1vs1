#include <stdio.h>
#include "prodcons.h"

int dato = 0;

pthread_mutex_t mutex_prod;
pthread_mutex_t mutex_cons;

void* produttore(void* arg) {
    for (int i = 1; i <= N_ELEMENTI; i++) {
        pthread_mutex_lock(&mutex_prod);
        dato = i;
        printf("[P] prodotto:  %d\n", dato);
        pthread_mutex_unlock(&mutex_cons);
    }
    return NULL;
}

void* consumatore(void* arg) {
    for (int i = 1; i <= N_ELEMENTI; i++) {
        pthread_mutex_lock(&mutex_cons);
        printf("[C] consumato: %d\n", dato);
        pthread_mutex_unlock(&mutex_prod);
    }
    return NULL;
}