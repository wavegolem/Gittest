output: message.o test.o
	g++ message.o test.o -o output
//-o output erstellt eine executable namens output
//make erstellt ausführbare datei und übernimmt die Änderungen
//gibt man output ins Terminal ein, wird das Programm ausgeführt

test.o: test.cpp
	g++ -c test.cpp
//erstellt aus der test.cpp file eine Object file
//eine object file enthält Maschinencode ist aber noch kein 
//ausführbares Programm
//flag -c damit nur compiliert wird

message.o: message.cpp message.h
	g++ -c message.cpp

clean:
	rm *.o output
//entfernt die erstellten o dateien und die ausführbare Datei