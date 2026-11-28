#include <iostream>
#include <fstream> 
#include "battle.h"

using namespace std;


 int main()
 {

   Battle b;
   b.run("data/input/input.txt" ,"data/output/output.txt" );
   

     return 0;
 }