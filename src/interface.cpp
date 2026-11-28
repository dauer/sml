#include "interface.h"

interface::interface()
{
    char inFile[25];
    cout << "Enter filename: ";
    cin >> inFile;
    loadFile(inFile);
}

interface::interface(const char* _thefName)
{
    loadFile(_thefName);
}

interface::~interface()
{
    if(getStatus() == EXCEPTION) {
        cout << "Exception!\n";
    }
}

void interface::read(void)
{
    char* _tmp = new char[4];
    cout << "Enter value? ";
    cin >> _tmp;
    cell[getOperand()].setContent(atoi(_tmp));
}

void interface::write(void)
{
    cout << "$" << cell[getOperand()].getContent() << endl << endl;
}

void interface::dumpMem(void)
{
    int f(0);
    cout << "__________________________________________________________\n";
    for(int i(0); i < MEMSIZE; i++) {
        cout.fill('0');
    	cout.width(4);
    	cout << cell[i].getContent() << "  ";
    	f++;
    	if((f % 10) == 0) {
    	    cout <<endl;
	}
    }
    cout << "__________________________________________________________\n";
}

void interface::updateScreen(void)
{
    cout << "INST. COUNTER: " <<getInstructionCounter() <<endl;
    cout << "INST. REGISTER: " <<cell[getInstructionCounter()].getContent() <<endl;
    cout << "ACCUMULATOR: " <<getAccumulator() <<endl;
}

void interface::next()
{
    cout << "<ENTER>" << endl;
    getchar();
}
