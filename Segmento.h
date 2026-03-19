#ifndef SEGMENTO
#define SEGMENTO

#include <cmath>

#include "Practica.h"

class Segmento
{
private:
    Coordenada s1;
    Coordenada s2;

public:
    Segmento(Coordenada s1, Coordenada s2);
    void setS1(Coordenada s1);
    
    Coordenada getS1();
    void setS2(Coordenada s2);
    Coordenada getS2();
    ~Segmento();

    double largoSegmento();
};

#endif