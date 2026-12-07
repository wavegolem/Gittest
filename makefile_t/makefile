output: message.o test.o
	g++ message.o test.o -o output
	#der platz in der zweiten Zeile MUSS ein Tab und keine 4 Leerzeichen sein!!!
	#-o output erstellt eine executable namens output
	#make erstellt ausführbare datei und übernimmt die Änderungen
	#gibt man output ins Terminal ein, wird das Programm ausgeführt

test.o: test.cpp
	g++ -c test.cpp
	#erstellt aus der test.cpp file eine Object file
	#eine object file enthält Maschinencode ist aber noch kein 
	#ausführbares Programm
	#flag -c damit nur compiliert wird

message.o: message.cpp message.hpp
	g++ -c message.cpp
	#hier kein g++ -c message.cpp message.hpp  schreiben weil message.h
	#keine ausführebare Datei erzeugt
	#ausserdem lieber .hpp statt .h benutzen wegen compiler nörgeln

clean:
	rm *.o output
	#entfernt die erstellten o dateien und die ausführbare Datei

useless:
	touch useless.cpp

rmu: useless.cpp
	rm useless.cpp
	@#zum ausprobieren, @ am anfang der Zeile damit der Kommentar nicht bei
	@#funktionsaufruf gerdruckt wird