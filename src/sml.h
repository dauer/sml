#ifndef __SML_H__
#define __SML_H__

#include "memcell.h"
#include "define.h"
#include <fstream>

#define MEMSIZE		100
#define EXCEPTION	8888
#define EXIT		9999

using namespace std;

class SML
{
public:
    SML();
    virtual ~SML();
    void loadFile(const char* _fileName);
    int start(void);
    int getStatus(void);
    int getAccumulator(void);
    int getInstruction(void);
    int getOperand(void);
    unsigned short int getInstructionCounter(void);
protected:
    virtual void dumpMem(void)=0;
    virtual void updateScreen(void)=0;
    virtual void read(void)=0;
    virtual void write(void)=0;
    virtual void next(void)=0;
    MemCell *cell;
private:
    void load(void);
    void store(void);
    void add(void);
    void substract(void);
    void divide(void);
    void multiply(void);
    void branch(void);
    void branchneg(void);
    void branchzero(void);
    void halt(int _status);
    void inc();
    void dec();
    int status;
    int accumulator;
    unsigned short int instructionCounter;
};

#endif
