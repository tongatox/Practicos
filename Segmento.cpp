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
int Segmento::largoSegmento(){


}