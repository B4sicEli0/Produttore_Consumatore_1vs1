#ifndef PRODCONS_H 
#define PRODCONS_H

#include <pthread.h>

#define N_ELEMENTI 10

extern int dato;

extern pthread_mutex_t mutex_prod; 
extern pthread_mutex_t mutex_cons;

void* produttore(void* arg); 
void* consumatore(void* arg);

#endif