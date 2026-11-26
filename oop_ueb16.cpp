    /****************************************/
    /* Sebastian Klütz */
    /* Gruppe: Do14, Leiter: Tom-Lasse Barth*/
    /* Übungsblatt: 6, Aufgabe: 16 */
    /* Datum: 22.11.2026 */
    /* Status: lauffähig */
    /****************************************/

#include <iostream>
#include <ostream>
#include <istream>
#include <iomanip>

using namespace std;

class Winkel{
    private:
    int grad; //∈ {0, 1, …, 359},
    int minuten; //∈ {0, 1, …, 59} und
    double sekunden; //∈ [0; 60)

    public:
    void setze(int g, int m, double s); //(setzt die Werte für Grad, Minuten und Sekunden)
    double alsDouble(); //(gibt den Winkel in Grad mit Nachkommastellen zurück; z. B. wird 2°30’0” zu 2.5)
    double imBogenmaß(); //(gibt den Winkel im Bogenmaß zurück)
    Winkel operator+(const Winkel& w); //(addiert zwei Winkel und gibt die Summe zurück)

    void normalisiere(); //(eine Hilfsfunktion, wandelt z. B. 370°62’83” um in 11°3’23”)
    Winkel(int g = 0, int m = 0, double s = 0) : grad{g}, minuten{m}, sekunden{s}{}
    Winkel(const Winkel& w) : grad{w.grad}, minuten{w.minuten}, sekunden{w.sekunden}{}

    const int getgrad() const { return grad;}
    const int getminuten()const { return minuten;}
    const int getsekunden()const { return sekunden;}
};

void Winkel::setze(int g, int m, double s){
    grad = g; 
    minuten = m; 
    sekunden = s;
    };

double Winkel::alsDouble(){ return grad + minuten/60 + sekunden/3600; };

double Winkel::imBogenmaß(){
    double res = this->alsDouble();
    return (res*((2*3.14159)/360));
};

Winkel Winkel::operator+(const Winkel& w){
    Winkel r{grad+w.grad, minuten+w.minuten, sekunden+w.sekunden};
    return r;
};

ostream& operator<<(ostream& os, const Winkel& w){
    os << w.getgrad() << "°" << w.getminuten() << "\'"
       << w.getsekunden() << "\'\'" << endl;
    return os;
};

istream& operator>>(istream& is, Winkel& w) {
 int g, m;
 double s;
 is >> g;
 is.ignore(2, ' ');
 is >> m;
 is.ignore(1, '\'');
 is >> s;
 is.ignore(1, '\n');
 w.setze(g, m , s);
 return is;
 };

 void Winkel::normalisiere(){
    grad %= 360;
    minuten %= 60;
    sekunden = int(sekunden) % 60;
 };


int main(){
    Winkel a{10,20,30}, b{5, 15, 25};
    cout << "a als double: " << a.alsDouble() << endl;
    cout << "a im Bogenmaß: " << a.imBogenmaß() << endl;
    Winkel c = a+b;
    cout << a << b <<c;
    cout << "Winkel eingeben im Format x°y\'z\'\': ";
    Winkel d;
    cin >> d;
    cout << d;
    d.normalisiere();
    cout << "normalisiere Eingabe :" << d << endl;

    return 0;
}