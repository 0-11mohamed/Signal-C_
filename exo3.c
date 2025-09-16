#include <stdio.h>
#include <signal.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

void gest_sigusr1(){
    printf("Signal SIGUSR1 reçu !\n");
}

void gest_sigusr2(){
    printf("Signal SIGUSR2 reçu !\n");
}

int main(){
    signal(SIGUSR1, gest_sigusr1);
    signal(SIGUSR2, gest_sigusr2);

    //printf("Je suis le père avec le PID %d\n",getpid());

    pid_t tab[3];
    
    for(int i=0; i<3; i++){
        int pid = fork();
        
        if(pid == 0){
            //printf("Je suis le fils numéro %d, mon PID est %d, et mon père a le PID %d\n", i+1, getpid(), getppid()); 
            
            tab[i] = getpid();
            if(i == 0){
                 kill(getppid(),SIGUSR1);
            } else if (i==1){
                kill(getppid(),SIGUSR2);
            } else if(i == 2){
                sleep(5);
            }

            exit(0);
        }
    }

    waitpid(tab[2],NULL,0);

    return 0;
}