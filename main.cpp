#include "Practica.h"
#include "Segmento.h"
#include <iostream>

using namespace std;

int main()
{

    int x = 0, y = 0;

    cout << "Ingrese la primera coordenada: " << endl;  
    cin >> x;
    cout << "Ingrese la segunda coordenada: " << endl;
    cin >> y;

    
    
    Coordenada *C1 = new Coordenada(x, y); 

    cout << "Coordenada X: " << C1->getX() << endl;
    cout << "Coordenada Y: " << C1->getY() << endl;

    //system("sleep 2");
    return 0;
}