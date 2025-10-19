#include <iostream>
#include <stdlib.h>
#include <string.h>

using namespace std; 

class Pessoa{
public: 

    char nome[32];
    int ano; 

    int idade(int ano_atual){
        if(ano_atual < ano){
            printf("VALOR INVALIDO\n");
            return -1;
        }
        else {
            return ano_atual - ano; 
        }
    }

};


int main(){
    Pessoa p;

    int nascido, atual;
    char n[32];

    scanf(" %s%d", n, &nascido);
    scanf("%d", &atual);

    strcpy(p.nome, n);
    p.ano = nascido;

    printf("%d\n", p.idade(atual));

    return 0; 
}