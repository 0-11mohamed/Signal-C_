#include <stdio.h>
#include <signal.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

int main(){
    int pid = fork();
    int fils;

    if(pid == 0){
        fils = getpid();
        while(1){
            printf("Je suis là ! PID : %d \n", getpid());
            sleep(1);
        }
        exit(0);
    }
    
    waitpid(tab, NULL, 0);

    return 0;
}