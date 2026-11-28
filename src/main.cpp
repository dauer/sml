/* Main file for the CLI version of SML */

#include "interface.h"
#include <iostream>

int main(int argc, char** argv)
{
    cout <<"**************************" <<endl;
    cout <<"* SML with CLI interfac  *" <<endl;
    cout <<"**************************" <<endl;
    if(argc > 1) {
    	interface* X = new interface(argv[1]);
        X->start();
    } else {
        interface* X = new interface();
        X->start();
    }
   return 0;
}
