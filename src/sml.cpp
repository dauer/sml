#include "sml.h"

SML::SML()
{
    status = 0;
    instructionCounter = 0;
    accumulator = 0;
    cell = new MemCell[MEMSIZE];
}

SML::~SML()
{ }

void SML::loadFile(const char* _fileName)
{
    fstream fin(_fileName, ios::in);
    int l(0), i(0);
    while(fin >> l) {
        if(i < MEMSIZE) {
            cell[i++].setContent(l);
        } else {
            halt(EXCEPTION);
        }
    }
}

int SML::start(void)
{
    int i(0);
    while(i<MEMSIZE && status == 0)
    {
        i++;
        switch(getInstruction())
        {
            case READ:
                read();
                dumpMem();
            break;
            case WRITE:
                write();
            break;
            case LOAD:
                load();
            break;
            case STORE:
                store();
                dumpMem();
            break;
            case ADD:
                add();
            break;
            case SUBSTRACT:
                substract();
            break;
            case DIVIDE:
                divide();
            break;
            case MULTIPLY:
                multiply();
            break;
            case BRANCH:
                branch();
            break;
            case BRANCHNEG:
                branchneg();
            break;
            case BRANCHZERO:
                branchzero();
            break;
            case HALT:
                halt(EXIT);
            break;
            case INC:
                inc();
            break;
            case DEC:
                dec();
            break;
            default:
                halt(EXCEPTION);
            break;
        }
        updateScreen();
        next();
        instructionCounter++;
    }
    return status;
}

int SML::getInstruction(void)
{
    return cell[instructionCounter].getContent() / 100;
}

int SML::getOperand(void)
{
    return cell[instructionCounter].getContent() % 100;
}

void SML::load(void)
{
    accumulator = cell[getOperand()].getContent();
}

void SML::store(void)
{
    cell[getOperand()].setContent(accumulator);
}

void SML::add(void)
{
    accumulator+=cell[getOperand()].getContent();
}

void SML::substract(void)
{
    accumulator-=cell[getOperand()].getContent();
}

void SML::divide(void)
{
    accumulator /= cell[getOperand()].getContent();
}

void SML::multiply(void)
{
    accumulator *= cell[getOperand()].getContent();
}

void SML::branch(void)
{
    instructionCounter = getOperand() - 1;
}

void SML::branchneg(void)
{
    if(accumulator < 0)
        instructionCounter = getOperand() - 1;
}

void SML::branchzero(void)
{
    if(accumulator == 0)
        instructionCounter = getOperand() - 1;
}

void SML::halt(int _status)
{
    status = _status;
}

int SML::getStatus(void)
{
    return status;
}

int SML::getAccumulator(void)
{
    return accumulator;
}

unsigned short int SML::getInstructionCounter(void)
{
    return instructionCounter;
}

void SML::inc()
{
    accumulator++;
}

void SML::dec()
{
    accumulator--;
}
