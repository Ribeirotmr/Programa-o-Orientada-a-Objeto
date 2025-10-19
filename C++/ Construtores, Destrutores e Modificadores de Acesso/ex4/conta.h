#ifndef _CONTA_H_
#define _CONTA_H_

#include <iostream>
#include <iomanip>
#include <string>
#include "pessoa.h"
using namespace std;

class Conta {
private:
    string numero;
    float valor_saldo;
    Pessoa titular;

public:
    Conta(string n, Pessoa t) : numero(n), valor_saldo(0), titular(t) {
        
    }

    void deposito(float valor) {
        if (valor <= 0) {
            printf("VALOR INVALIDO\n");
        } else {
            valor_saldo += valor;
        }
    }

    void saque(float valor) {
        if (valor <= 0) {
            printf("VALOR INVALIDO\n");
        } else if (valor > valor_saldo) {
            printf("SALDO INSUFICIENTE\n");
        } else {
            valor_saldo -= valor;
        }
    }

    float saldo() {
        return valor_saldo;
    }

    void print() {
        cout << fixed << setprecision(2);
        cout << "Conta(" << numero << ", " << valor_saldo << ", ";
        titular.print();
        cout << ")";
    }
};

#endif
