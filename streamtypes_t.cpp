#include <cstdlib>
#include <fstream>
#include <iostream>

using namespace std;

 int main(int argc, char** argv)
 {
    // check number of command line parameters
    cout << "argc = " << argc << ", argv = " << argv << endl;
        if (argc != 3)
        {
        cerr << "Syntax:␣copyfile␣infile␣outfile" << endl;
        exit(1);
        }
    // open the two files
    ifstream infile{argv[1]};
    if (!infile)
        {
        cerr << "input␣file␣not␣readable" << endl;
        exit(1);
        }
    ofstream outfile{argv[2]};
    if (!outfile)
        {
        cerr << "output␣file␣not␣writeable" << endl;
        exit(1);
        }
    // copy the file byte by byte
    char c;
    while (infile.get(c))
    outfile << c;
    // close the files
    infile.close(); // not necessary here, because the files are
    outfile.close(); // automatically closed at the end of main()
 }