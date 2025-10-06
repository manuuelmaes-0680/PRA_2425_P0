all: brazo_robotico

BrazoRobotico.o: brazorobotico.cpp brazorobotico.h
	g++ -c brazorobotico.cpp

main.o: main.cpp brazorobotico.h
	g++ -c main.cpp

brazo_robotico: brazobobotico.o main.o
	g++ -o brazo_robotico brazorobotico.o main.o

clean:
	rm -f *.o brazo_robotico

test: all
	./brazo_robotico

      
