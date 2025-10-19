#include <iostream>
#include <stdlib.h>

using namespace std; 

class Retangulo{
public:

    float l, a;

    float area(){
        return l*a; 
    }

    float p(){
        return (2*l) + (2*a); 
    }

};

int main(){

    Retangulo r;

    float la, al; 

    scanf("%f%f", &la,&al);

    r.l = la;
    r.a = al;

    printf("%.0f %.0f", r.area(), r.p());

    return 0; 
}