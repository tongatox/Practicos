todo: main.o Practica.o Segmento.o
	g++ -Wall -o main main.o Practica.o Segmento.o

main.o: main.cpp
	g++ -Wall -c main.cpp

Practica.o:
	g++ -Wall -c Practica.cpp

Segmento.o:
	g++ -Wall -c Segmento.cpp

clean:
	rm -f *.o
	rm -f main