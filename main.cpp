#include "Practica.h"
#include "Segmento.h"
#include <iostream>

using namespace std;

int main()
{

    int x = 5, y = 5 , a = 10, b = 10;
 
    Coordenada C1(x, y); 
    Coordenada C2(a, b);

    Segmento S1(C1, C2);


    cout << "El valor del segmento es: " << S1.largoSegmento() << endl;
    system("sleep 2");
    return 0;
    
}