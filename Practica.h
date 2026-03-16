#ifndef PRACTICA
#define PRACTICA
#include <iostream>

using namespace std;

class Coordenada
{
private:
    int x;
    int y;
public:
    Coordenada();
    Coordenada(int x, int y);
    void setX(int x);
    int getX();
    void setY(int y);
    int getY();
    ~Coordenada();
};





#endif