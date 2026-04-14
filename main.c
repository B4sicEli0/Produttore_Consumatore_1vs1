#include <stdio.h>
#include <stdlib.h>
#include <pthread.h>
#include "prodcons.h"

int main(void) {
    pthread_t tid_prod, tid_cons;

    if (pthread_mutex_init(&mutex_prod, NULL) != 0) {
        perror("Errore init mutex_prod");
        exit(EXIT_FAILURE);
    }

    if (pthread_mutex_init(&mutex_cons, NULL) != 0) {
        perror("Errore init mutex_cons");
        exit(EXIT_FAILURE);
    }

    pthread_mutex_lock(&mutex_cons);

    if (pthread_create(&tid_prod, NULL, produttore, NULL) != 0) {
        perror("Errore creazione produttore");
        exit(EXIT_FAILURE);
    }

    if (pthread_create(&tid_cons, NULL, consumatore, NULL) != 0) {
        perror("Errore creazione consumatore");
        exit(EXIT_FAILURE);
    }

    pthread_join(tid_prod, NULL);
    pthread_join(tid_cons, NULL);

    pthread_mutex_destroy(&mutex_prod);
    pthread_mutex_destroy(&mutex_cons);

    printf("Scambio completato.\n");

    return 0;
}