#include <iostream>
#include <string>
#include "pessoa.h"
#include "conta.h"
using namespace std;

int main() {
    string nome, cpf, numero;
    int N;

    cin >> nome >> cpf >> numero;
    Pessoa p(nome, cpf);
    Conta c(numero, p);

    cin >> N;
    for (int i = 0; i < N; i++) {
        char op;
        float v;
        cin >> op >> v;

        if (op == 'D') {
            c.deposito(v);
        } else if (op == 'S') {
            c.saque(v);
        }
    }

    c.print();
    cout << endl;
    return 0;
}
