#include <iostream>
#include <stdlib.h>
#include <string.h>

using namespace std; 

class Conta{
public: 

    char c[12]; 
    float s; 

    void d(float *v){
        if(*v <= 0){
            printf("VALOR INVALIDO\n");
            printf("%0.f\n", s);

        } else {
            s += *v;
            printf("%0.f\n", s);
        }
    }

    void sa(float *v){
        if(*v <= 0){
            printf("VALOR INVALIDO\n");
            printf("%0.f\n", s);
        }
        else if(*v > s){
            printf("SALDO INSUFICIENTE\n");
            printf("%0.f\n", s);
        }else {
            s -= *v;
            printf("%0.f\n", s);
        }
    }
};


int main(){
    Conta co; 

    strcpy(co.c, "1234");
    co.s = 0.0; 

    int N; 
    char op;
    float va; 

    scanf("%d", &N); 
    for(int i = 0; i < N; i++){
        scanf(" %c%f", &op, &va);
        if(op == 'D'){
            co.d(&va);
        } 
        else if(op == 'S'){
            co.sa(&va);        
        }
    }
    return 0;

}