# Compila los tres ejecutables: L00, L01, L02
CXX = g++
CXXFLAGS = -std=c++14 -O2 -Wall

all: L00 L01 L02 

L00: L00.cpp # Que ocupo?
	$(CXX) $(CXXFLAGS) L00.cpp -o L00
# La receta basically
L01: L01.cpp
	$(CXX) $(CXXFLAGS) L01.cpp -o L01

L02: L02.cpp
	$(CXX) $(CXXFLAGS) L02.cpp -o L02

clean:
	rm -f L00 L01 L02

.PHONY: all clean # all y clean No son archivos