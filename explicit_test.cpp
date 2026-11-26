/*
class bsp{
    private:
    int age;
    string str;
    
    public:
    bsp(int i_age = 5) : age{i_age} {}
    bsp(string i_str) : str{i_str}
    };

------------------------------------------

normal: bsp a(15);
implicit : b = 15;

bei implicit ist es dem Compiler erlaubt EINE(nicht mehr) Conversion vorzunehmen
bei b = 15; wird eine Conversion von int zum Objekt bsp gewandelt
ACHTUNG bei strings
normal: bsp c("hallo"); //in Ordnung
implicit : bsp d = "hallo"; //nicht in Ordnung weil "hallo" ein char array ist und zuerst in ein String und er
                            //erst dann in ein Objekt gewandelt wird-->das wären 2 conversionen
*/

#include <iostream>

using namespace std;

class bsp{
    private:
    int age;
    string str;
    
    public:
    bsp(int i_age = 5, string i_str = "not declared yet") : age{i_age}, str{i_str}{} //i_age und i_str müssen 
                                                        //in den Klammern einen default Value bekommen!!!
    bsp(string i_str) : str{i_str}{}
    void print();
    };

    void bsp::print(){
        cout << age << ", " << str << endl;
    }

int main(){
    bsp a(1, "a");
    bsp b{2, "b"};
    bsp c = {3, "c"};

    bsp ar[]{a,b,c};

    for ( int i = 0; i < sizeof(ar)/sizeof(bsp); ++i){
        (ar+i)->print();
    }

    return 0;
}