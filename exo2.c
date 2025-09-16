#include <stdio.h>
#include <signal.h>
#include <unistd.h>
#include <stdbool.h>

void affichage(int numSig){
    if(numSig == SIGUSR1){
        printf("Bonjour, Signal SIGUSR1\n"); 
        signal(SIGUSR1, SIG_IGN);
    }

    if(numSig == SIGUSR2) printf("Bonsoir, Signal SIGUSR2\n");
}

int main(){
    printf("Je suis le PID = %d\n", getpid());

    signal(SIGUSR1, affichage);
    signal(SIGUSR2, affichage);

    while(1 > 0){
        pause();  
    }

    return 0;
}