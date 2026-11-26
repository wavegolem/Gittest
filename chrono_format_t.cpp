#include <chrono>
#include <format>
#include <iostream>

 using namespace std;
 using namespace std::chrono;

int main()
 {
    year_month_day d1{year{2023}, month{3}, day{23}};
    cout << d1 << endl; // → 2023-03-23
    d1 = 24d/3/2023y; // overloaded operator/
    d1 = 25d/March/2023y; // using std::chrono constant
    cout << format("{:%d.%m.%Y}", d1) << endl; // → 23.03.2023
    cout << 29d/2/2001 << endl; // → 2001-02-29 is not a valid date

    return 0;
}