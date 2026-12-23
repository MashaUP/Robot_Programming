CXX      ?= g++
CXXFLAGS ?= -std=c++17 -Wall -Wextra -g

# `make check` adds the sanitizers: leaks and invalid accesses stop the program
matrix: Matrix.cpp VecF.cpp VecF.h
	$(CXX) $(CXXFLAGS) Matrix.cpp VecF.cpp -o $@

check: CXXFLAGS += -fsanitize=address,undefined
check: clean matrix
	./matrix

clean:
	rm -f matrix *.o

.PHONY: check clean
