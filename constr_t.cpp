#include <iostream>

using namespace std;

class Date{
    private:
    int day, month, year;
    static inline int stdYear = 1970;

    public:
    //Date() : day{1}, month{1}, year{2000} {}
    explicit Date(int d = 1, int m = 1, int y = stdYear) : day{d}, month{m}, year{y} {}
    void printDate();
};

void Date::printDate(){
    cout << day << ", " << month << ", " << year << endl;
}

class DVec
{
    private:
    int len;
    double* data;
    
    public:
    explicit DVec(int l = 1);
    DVec(const DVec& v2);
    double& elemAt(int i) { return data[i]; }
    void printelem(int k);
 };

 DVec::DVec(int l)
 {
    if (l < 1){
        cerr << "error:␣non-positive␣length" << endl;
        exit(1);
         }
    len = l;
    data = new double[len];
    }
 
//In this case the copy constructor cannot be omitted. Otherwise the copy would reference the same data-array.
DVec::DVec(const DVec& v2) : len{v2.len}, data{new double[len]}
    {
        for (int i{0}; i < len; ++i)
            data[i] = v2.data[i];
        };

void DVec::printelem(int k){
    for(int i = 0; i < k; ++i){
        cout <<"element " << i << " : " << elemAt(i) << endl;
    }
}


int main(){
    Date d1;
    Date d2{2};
    Date d3{3, 3};
    Date d4{4, 4, 2004};
    //Date d2{5,5,2004}; //funktioniert nicht
    
    d1.printDate();
    d2.printDate();
    d3.printDate();
    d4.printDate();

    DVec dv{5};
    
    dv.elemAt(3);
    dv.printelem(5);

    return 0;
}