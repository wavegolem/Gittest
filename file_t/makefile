output: func.o file_main.o
	g++ func.o file_main.o -o output

func.o: func.cpp func.hpp
	g++ -c func.cpp

file_main.o: file_main.cpp
	g++ -c file_main.cpp

clean:
	rm *.o output