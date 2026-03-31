CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -O2

code: main.cpp complex.hpp
	$(CXX) $(CXXFLAGS) -o code main.cpp

clean:
	rm -f code *.o

.PHONY: clean
