#include <iostream>
#include <iomanip> // Für setw und setfill (führende Nullen)
#include <sstream>
#include <string>

using namespace std;

class Date {
private:
    int day, month, year;
    static const int stdyear = 1970;

public:
    Date(int d = 1, int m = 1, int y = stdyear) : day{d}, month{m}, year{y} {}

    // Stream-Operatoren als friend deklarieren
    friend ostream& operator<<(ostream& os, const Date& d);
    friend istream& operator>>(istream& is, Date& d);
};

// Ausgabe-Operator (z.B. 01.12.2001)
ostream& operator<<(ostream& os, const Date& d) {
    os << setfill('0') << setw(2) << d.day << "."
       << setw(2) << d.month << "."
       << d.year;
    return os;
}

// Eingabe-Operator (liest TT.MM.JJJJ ein und prüft auf Gültigkeit)
istream& operator>>(istream& is, Date& d) {
    int day, month, year;
    char dot1, dot2;

    if (is >> day >> dot1 >> month >> dot2 >> year && dot1 == '.' && dot2 == '.') {
        // Einfache Gültigkeitsprüfung (Monat 1-12, Tag 1-31)
        if (month >= 1 && month <= 12 && day >= 1 && day <= 31) {
            d.day = day;
            d.month = month;
            d.year = year;
        } else {
            // Bei ungültigem Datum auf Standardwert zurücksetzen
            d = Date{}; 
        }
    }
    return is;
}

int main() {
    Date d{24, 12, 2001};
    cout << "d : " << d << endl;
    ostringstream oss;
    oss << d; // write into the string stream
    string st{oss.str()}; // get the content of the stream as a string
    cout << "st : " << st << endl;
    
    st.replace(0, 2, "01");
    istringstream iss{st}; // initialize new string stream with st
    iss >> d;
    cout << d << endl; // -> 01.12.2001
    
    st.replace(3, 2, "13");
    iss.clear(); // Stream-Status zurücksetzen, falls vorher EOF erreicht wurde
    iss.str(st); // set content of iss to a new string
    iss >> d;
    cout << d << endl; // -> 01.01.1970
    
    return 0;
}



