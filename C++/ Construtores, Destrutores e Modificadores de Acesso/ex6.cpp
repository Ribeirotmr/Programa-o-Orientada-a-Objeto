#include <iostream>
#include <string>
using namespace std;

class Data {
private:
    int dia;
    int mes;
    int ano;

public:
    Data(int d, int m, int a) {
        dia = d;
        mes = m;
        ano = a;
    }

    void print() {
        cout << "Data(" << dia << ", " << mes << ", " << ano << ")";
    }
};

class Endereco {
private:
    string rua;
    string numero;
    string bairro;
    string cidade;
    string pais;

public:
    Endereco(string r, string n, string b, string c, string p) {
        rua = r;
        numero = n;
        bairro = b;
        cidade = c;
        pais = p;
    }

    void print() {
        cout << "Endereco(" << rua << ", " << numero << ", " << bairro << ", " << cidade << ", " << pais << ")";
    }
};

class Pessoa {
private:
    string nome;
    string cpf;
    string email;
    Endereco endereco;
    Data data_nasc;

    int validar_cpf(string c) {
        for (char ch : c) {
            if (ch < '0' || ch > '9') {
                return 0;
            }
        }
        return 1;
    }

    int validar_email(string e) {
        if (e.find("@") != string::npos && e.find(".com") != string::npos) {
            return 1;
        }
        return 0;
    }

public:
    Pessoa(string n, string c, string e, Endereco end, Data dn) : endereco(end), data_nasc(dn) {
        nome = n;
        if (validar_cpf(c)) {
            cpf = c;
        } else {
            cpf = "N/A";
        }
        if (validar_email(e)) {
            email = e;
        } else {
            email = "N/A";
        }
    }

    void set_cpf(string c) {
        if (validar_cpf(c)) {
            cpf = c;
        } else {
            cout << "CPF INVALIDO" << endl;
        }
    }

    void set_email(string e) {
        if (validar_email(e)) {
            email = e;
        } else {
            cout << "EMAIL INVALIDO" << endl;
        }
    }

    void print() {
        cout << "Pessoa(" << nome << ", " << cpf << ", " << email << ", ";
        endereco.print();
        cout << ", ";
        data_nasc.print();
        cout << ")" << endl;
    }
};

int main() {
    int dia, mes, ano;
    cin >> dia >> mes >> ano;
    Data data(dia, mes, ano);

    string rua, numero, bairro, cidade, pais;
    cin >> rua >> numero >> bairro >> cidade >> pais;
    Endereco endereco(rua, numero, bairro, cidade, pais);

    string nome, cpf, email;
    cin >> nome >> cpf >> email;
    Pessoa pessoa(nome, cpf, email, endereco, data);

    int n;
    cin >> n;
    string comando, valor;
    for (int i = 0; i < n; i++) {
        cin >> comando >> valor;
        if (comando == "CPF") {
            pessoa.set_cpf(valor);
        } else if (comando == "EMAIL") {
            pessoa.set_email(valor);
        }
    }

    pessoa.print();
    return 0;
}