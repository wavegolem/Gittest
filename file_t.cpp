#include <iostream>
#include <fstream>

using namespace std;

int main(){
    ofstream ofile{"test123.txt", ios::app}; //ohne ios::app wird file nicht im app modus geöffnet
    if(!ofile){
        cerr << "File couldnt be opened" << endl;
        exit(1); 
    }
    
    string ts;
    cin >> ts;
    ofile << ts << endl;

    ofile.close();

    char c[100];
    ifstream ifile("test123.txt");

    while(ifile.getline(c, 99)){ 
        ifile >> ts; 
        cout << ts << endl;
        //cout << ifile.cur << endl;
        }

        cout << ifile.cur << endl;

    ifile.close();


    int a = 5;
    int* pa = &a;
    int** paa = &pa;
    cout << "**paa : " << **paa << endl;

    int arr[5]{1,2,2,54,1};
    cout << "arr[3] = " << arr[3] << endl;
    cout << "&arr = " << &arr << endl<< endl;

    int m[5][4]{{73,2,3}, {4,4,4}};
    cout << "m[0][0] = " << m[0][0] << endl;
    cout << "&m[0][0] = " << &m[0][0] << endl;
    cout << "*m = " <<*m << endl;
    cout << "**m = " <<**m << endl;
    
    cout << "m[0][2] = " << m[0][2] << endl;
    cout << "&m[0][2] = " << &m[0][2] << endl;
    cout << "*(m)+2 = " <<*(m)+2 << endl;
    cout << "*(*(m)+2) = " <<*(*(m)+2) << endl;
    return 0;
}