#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void main(int argc, char *argv[]) 
{
    int numeroaleatorio, min, max;
    srand(time(NULL));
    if (argc == 1) 
    {
        printf("Voce precisa informar os limites para geracao do numero\n");
        exit(0);
    }
    else
    {
        min = atoi(argv[1]);
        max = atoi(argv[2]);
        numeroaleatorio = min + rand() % (max - min + 1);
        printf("0 número aleatório é %d \n", numeroaleatorio);

    }
    printf("Criado por Sofia Araújon Piton");
}