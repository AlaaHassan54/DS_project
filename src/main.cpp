#include <iostream>
#include <fstream> 
#include "battle.h"

using namespace std;


 int main()
 {

  int mode = 0;
   while (mode != 1 && mode != 2)
    {
        cout << "Select mode:\n";
        cout << "  1) Interactive (window, click for each step)\n";
        cout << "  2) Silent (output file only)\n";
        cout << "Your choice: ";
        cin >> mode;

        if (cin.fail())                 // the user typed a letter
        {
            cin.clear();
            cin.ignore(1000, '\n');
            mode = 0;
        }
    }
   Battle b(mode == 1);
   b.run("data/input/input.txt" ,"data/output/output.txt" );
   
     return 0;
 }