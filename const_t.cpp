#include <iostream>

using namespace std;

class Test_class{
    private:
    int attr1;
    int attr2;
    static inline int num = 0;

    public:
    Test_class(int a1 = 0, int a2 = 0) : attr1{a1}, attr2{a2} { 
        num++;
        cout << "Object created, number: " << num << endl; 
        }
    ~Test_class() { 
        num--;
        cout << "Object deleted, num: " << num << endl;
        }

    void print_A(){ cout << "attr1 : " << attr1 << " , attr2 : " << attr2 << endl;}
} typedef A;

int main(){
    A a1(5,6);
    A a2{1,2};

    a1.print_A();
    a2.print_A();
    return 0;
}