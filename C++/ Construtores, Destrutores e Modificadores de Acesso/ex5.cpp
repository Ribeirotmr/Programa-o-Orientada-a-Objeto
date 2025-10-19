#include <iostream>
#include <string>
using namespace std;

class Eleicao{

private: 

    int n_candidatos;
    int *votos;

public: 

    Eleicao(int n): n_candidatos(n){
        votos = new int[n];
        for(int i = 0; i < n; i++){
            votos[i] = 0;
        }

    }

    ~Eleicao(){
        delete[] votos;
    }

    void votar(int candidatos, int qtd){
        if(candidatos >= 0 && candidatos < n_candidatos){
            votos[candidatos] += qtd;
        }
    }

    int vencedor(){
        int mais_votado = votos[0]; 
        int venceu = 0;

        for(int i = 0; i < n_candidatos; i++){
            if(votos[i] > mais_votado){
                mais_votado = votos[i];
                venceu = i;

            }
        }
        return venceu; 
    }

    int numero_votos(){
        int total = 0; 
        for(int i = 0; i < n_candidatos; i++){
            total += votos[i]; 
        }
        return total; 
    }

};

int main(){
    int n, num_registro;

    cin >> n;

    Eleicao eleicao(n);

    cin >> num_registro;

    for (int i = 0; i < num_registro; i++) {
        int candidato, quantidade;
        cin >> candidato >> quantidade;
        eleicao.votar(candidato, quantidade);


    }

    cout << eleicao.vencedor() << endl;
    cout << eleicao.numero_votos() << endl;
    
    return 0;


}