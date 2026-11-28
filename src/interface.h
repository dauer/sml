/* Contains the CLI userinterface
   (should work on all computers) */

#ifndef __interface_H__
#define __interface_H__

#include "sml.h"
#include <iostream>

using namespace std;

class interface :public SML
{
public:
    interface();
    interface(const char* _thefName);
    ~interface();
private:
    void updateScreen(void);
    void dumpMem(void);
    void read(void);
    void write(void);
    void next(void);
};

#endif
