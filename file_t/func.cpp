#include "func.hpp"
#include <iostream>

using namespace std;

void func::set_attr(int a){
    attr = a;
    cout << "Setting attr to " << a << endl;
};

int func::get_attr(){
    return attr;
};