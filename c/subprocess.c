#include <stdio.h>
#include <unistd.h>

int contador;

void funcao_A(void){
    while(1){
        printf("Funcao A: %d\n", contador);
        usleep(300000);
    }
}

void funcao_B(void){
    while(1){
        printf("Funcao B incrementando contador.\n");
        contador++;
        printf("Para funcao b contator: %d\n", contador);
        usleep(300000);
    }
}

void main(void){
    int pid;
    contador = 0; // Inicializa o contador
    pid = fork(); // Cria um novo processo
    if(pid == 0){
        funcao_A(); // Processo filho executa funcao_A
    } else {
        funcao_B(); // Processo pai executa funcao_B
    }
}