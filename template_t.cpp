/*
Ein Template wird verwendet bei Klassen oder Funktionen, die unterschiedliche Parameter
aufnehmen können, aber das gleiche machen sollen
zum Beispiel soll vermieden werden bei einer Print Funktion die einen String, int
oder float aufnehmen kann, das man 3 Überladungen für Print schreibt
also statt

void print(int value){ cout << value << endl; }; 
void print(float value){ cout << value << endl; };
void print(string value){ cout << value << endl; };

die unten aufgeführte Funktionsweise
*/

#include <iostream>

using namespace std;

//void print(int value){ cout << value << endl; }; 
//void print(float value){ cout << value << endl; };
//void print(string value){ cout << value << endl; };

template<typename T>
void print(T value){ cout << value << endl; }; 
//existiert erst/ nur, wenn die Funktion aufgerufen wird!!
//das heisst, Fehler in der Funktion werden nur erkannt wenn sie aufgerufen wird
//

template<int N>
class Array{
    private:
    int m_array[N]; //EIGENTLICH NICHT MÖGlICH
                    //weil ohne new oder malloc muss beim compilen
                    //ja eigentlich die Größe des Arrays bereits bekannt
                    //bzw konstant sein!!!

    public:
    int getSize(){ return sizeof(m_array)/sizeof(int); }
};

template<typename T, int N>
class varr_type{ //class, die ein array erstellt, bei der der Datentyp noch nicht feststeht
    private:
    T m_array[N];

    public:
    int getSize(){ return sizeof(m_array)/sizeof(T); } //T damit durch die Länge
                                                       //des Datentyps T geteilt wird!!!
};


using namespace std;

int main(){
    //implizite Aufrufe
    print(int(5));
    print(10.5f);
    print("test123");

    //explizite Aufrufe
    print<float>(10.5f);
    print<int>(7);

    Array<5> arr1;   //jetzt wird die eine class Array mit N = 5 erstellt
    cout << arr1.getSize() << endl;

    Array<10> arr2;   //jetzt wird die eine class Array mit N = 10 erstellt
    cout << arr2.getSize() << endl;

    varr_type<string, 7> str_arr_7; //erstellt eine Instanz der class varr_type
                                    //welche wiederum ein string array mit der Größe
                                    //7 erstellt
    cout << str_arr_7.getSize() << endl;

    return 0;
}