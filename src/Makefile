CC        = g++
CCFLAGS   = -c -O2 -Wall -pedantic
LINK      = g++
LINKFLAGS = -o

all:		sml

clean:
		-rm -f *.o sml sml.exe

build:		clean all

sml:		main.o sml.o memcell.o interface.o
		$(LINK)	$(LINKFLAGS) sml main.o sml.o memcell.o interface.o

main.o:		main.cpp
		$(CC) $(CCFLAGS) main.cpp

sml.o:		sml.cpp	sml.h
		$(CC) $(CCFLAGS) sml.cpp

memcell.o:	memcell.cpp memcell.h
		$(CC) $(CCFLAGS) memcell.cpp

interface.o: interface.cpp interface.h
		$(CC) $(CCFLAGS) interface.cpp
