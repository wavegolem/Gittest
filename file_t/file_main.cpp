#include "func.hpp"
#include <iostream>

using namespace std;

int main(){
    func f;
    f.set_attr(15);
    cout << "attr von f = " << f.get_attr() << endl;

    return 0;
}