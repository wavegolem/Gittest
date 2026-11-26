    /****************************************/
    /* Sebastian Klütz */
    /* Gruppe: Do14, Leiter: Tom-Lasse Barth*/
    /* Übungsblatt: 6, Aufgabe: 15 */
    /* Datum: 22.11.2026 */
    /* Status: lauffähig */
    /****************************************/

    #include <iostream>
    #include <compare>

    using namespace std;

    class Glas{
        private:
        unsigned int volumen;
        unsigned int inhalt;

        public:
        Glas(unsigned int v = 200, unsigned int i= 0) : volumen{v}, inhalt{i}{}
        unsigned int liesVolumen();
        unsigned int liesInhalt();
        void einfüllen(unsigned int f);
        unsigned int trinken(unsigned int t);
        Glas& operator-=(unsigned int f);
        Glas& operator+=(unsigned int f);
        Glas& operator<<(unsigned int f);
    };

    unsigned int Glas::liesVolumen(){ return volumen; };
    unsigned int Glas::liesInhalt(){ return inhalt; };

    void Glas::einfüllen(unsigned int f){
        //cout << "erhöhen um " << f << endl; //debugging
        if(f <= (volumen - inhalt)){
            inhalt += f;
            cout << "Inhalt um " << f << " erhöt" << endl;
        }
        else{
            cout << "Glas läuft über, Volumen = Inhalt = " <<inhalt << endl;
            inhalt = volumen;
        }
    };

    unsigned int Glas::trinken(unsigned int t){
        if(t <= inhalt){
            inhalt -= t;
            cout << t << " ml getrunken" << endl;
            return t;
        }
        else{
            cout << "Glas leer getrunken, Menge in ml: " << inhalt << endl;
            int pl = inhalt;
            inhalt = 0;
            return pl;

        }
    };

    //Vec2D operator-(const Vec2D& v1, const Vec2D& v2) { return Vec2D{v1.x - v2.x, v1.y - v2.y};}

    //abzieh-Operator
    Glas& Glas::operator-=(const unsigned int f){
        if(f <= inhalt){
            inhalt -= f;            
        }
        else {
            inhalt = 0;
        }
        return *this;
    };

    //addier-Operator
    Glas& Glas::operator+=(const unsigned int f){
        if(f <= (volumen - inhalt)){
            inhalt += f;            
        }
        else {
            inhalt = volumen;
        }
        return *this;
    };

    //arithmetischer Operator
    Glas& Glas::operator<<(unsigned int f){
        inhalt = inhalt << f;
        volumen = volumen << f;
        return *this;
    };


    int main(){
        Glas g{500, 100};   
        cout << "Volumen von g: " << g.liesVolumen() << endl;
        cout << "Inhalt von g: " << g.liesInhalt() << endl;

        g.einfüllen(100);
        cout << "Inhalt von g: " << g.liesInhalt() << endl;
        //g.einfüllen(-100); //unzlässig, integer overflow!!
        g.einfüllen(150);
        cout << "Inhalt von g: " << g.liesInhalt() << endl;
        g.einfüllen(1000);
        cout << "Inhalt von g: " << g.liesInhalt() << endl;

        g -= 50;
        cout << "Inhalt von g: " << g.liesInhalt() << endl;
        g += 25;
        cout << "Inhalt von g: " << g.liesInhalt() << endl;

        cout << "Verdopple Inhalt und Volumen des Glases 3 mal" << endl;
        cout << "altes Volumen: " << g.liesVolumen() << ", alter Inhalt: " << g.liesInhalt() << endl;
        g<<3; 
        cout << "neues Volumen: " << g.liesVolumen() << ", neuer Inhalt: " << g.liesInhalt() << endl;

        return 0;
    }
