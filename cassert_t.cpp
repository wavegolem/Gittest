#include <iostream>
#include <cassert>

using namespace std;

double divide(int d1, int d2){
    assert(d2 != 0);
    return static_cast<double>(d1) / static_cast<double>(d2);
};

int main(){
    int d1 = 5, d2 = 2, d3 = 0, d4 = 10;
    cout << "d1/d2 = " << divide(d1, d2) << endl;
    cout << "d1/d3 = " << divide(d1, d3) << endl;
    cout << "d1/d4 = " << divide(d1, d4) << endl;
}