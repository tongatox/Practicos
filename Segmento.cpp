#include "Segmento.h"


Segmento::Segmento(Coordenada s1, Coordenada s2){
    this->s1 = s1; 
    this->s2 = s2;
}

void Segmento::setS1(Coordenada s1){
    this->s1 = s1;
}

Coordenada Segmento::getS1(){
    return this->s1;
}

void Segmento::setS2(Coordenada s2){
    this->s2 = s2;
}

Coordenada Segmento::getS2(){
    return this->s2;
}

Segmento::~Segmento(){

}
//Calcula lo largo de un segmento.
double Segmento::largoSegmento(){
    
    int a = 0, b = 0;

    a = ((s1.getX() * s1.getX()) - (2*s1.getX()*s2.getX()) + (s2.getX() * s2.getX()));
    b = ((s1.getY() * s1.getY()) - (2*s1.getY()*s2.getY()) + (s2.getY() * s2.getY()));

    return sqrt(static_cast<double>(a + b));

}