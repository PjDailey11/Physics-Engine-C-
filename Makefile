# Compiler definitions
CXX = g++
CXXFLAGS = -I include/physics -Wall -Wextra -std=c++17

# Source files and target executable
SRCS = src/main.cpp src/physics/*.cpp
TARGET = engine

# Default target executed when you just type 'make'
all: $(TARGET)

# Rule to build the executable
$(TARGET):
	$(CXX) $(CXXFLAGS) $(SRCS) -o $(TARGET)

# Rule to clean up compiled files
clean:
	rm -f $(TARGET) *.exe