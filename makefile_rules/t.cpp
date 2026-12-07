#include <iostream>
#include "f.hpp"

using namespace std;

int main(){
    f f1{5};
    cout << "attr = " << f1.geta() << endl;
    f1.seta(10);
    cout << "attr = " << f1.geta() << endl;
    
    return 0;
}