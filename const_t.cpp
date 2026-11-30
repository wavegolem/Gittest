#include <iostream>

using namespace std;

class Test_class{
    private:
    int attr1;
    int attr2;
    static int num;
    static inline const int stdattr1 = 15;
    //oder static inline num = 0; innerhalb der Klasse definieren

    public:
    Test_class(int a1 = stdattr1, int a2 = 0) : attr1{a1}, attr2{a2} { 
        num++;
        cout << "Object created, number: " << num << endl; 
        }
    ~Test_class() { 
        num--;
        cout << "Object deleted, num: " << num << endl;
        }

    void print_A(){ cout << "attr1 : " << attr1 << " , attr2 : " << attr2 << endl;}
} typedef A;

int Test_class::num = 0;

int main(){
    A a1(5,6);
    A a2{1,2};
    A a3;

    a1.print_A();
    a2.print_A();
    a3.print_A();
    return 0;
}