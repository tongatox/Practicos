todo: main.o Practica.o
	g++ -Wall -o main main.o Practica.o

main.o: main.cpp
	g++ -Wall -c main.cpp

Practica.o:
	g++ -Wall -c Practica.cpp

clean:
	rm -f *.o
	rm -f main