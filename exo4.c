#include <stdio.h>
#include <signal.h>
#include <stdlib.h>
#include <unistd.h>

int wait = 0;
int i = 1;

void gest_sigint(){ i++; }
void gest_sigquit(){ wait = 1; }

int main(){
    signal(SIGINT, gest_sigint);
    signal(SIGQUIT, gest_sigquit);
    signal(SIGTSTP, SIG_IGN);

    while(wait == 0){
        printf("Nombre : %d\n",i);
        sleep(1);
    }

    return 0;
}