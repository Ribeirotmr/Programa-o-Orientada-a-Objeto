#ifndef _PESSOA_H_
#define _PESSOA_H_

#include <iostream>
#include <string>
using namespace std;

class Pessoa {
public:
    string nome;
    string cpf;

    Pessoa(string n, string c) : nome(n), cpf(c) {
        
    }

    void print() {
        printf("Pessoa(%s, %s)", nome.c_str(), cpf.c_str());
    }
};

#endif
