#include "Practica.h"

#include <iostream>


Coordenada::Coordenada(){
    x= 0;
    y= 0;
}
Coordenada::Coordenada(int x, int y){
    this->x = x;
    this->y = y;
   // x = 0;
   // y = 0;
}

void Coordenada::setX(int x){
    this->x = x;
}

int Coordenada::getX(){
    return this->x;
}

void Coordenada::setY(int y){
    this->y = y;
}

int Coordenada::getY(){
    return this->y;
}

Coordenada::~Coordenada(){
    
}

