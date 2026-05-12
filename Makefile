CXX = g++
CXXFLAGS = -Wall -g -std=c++17
TARGET = compiler
SRCS = main.cpp BinaryExpr.cpp Lexer.cpp LinkedList.cpp NumberExpr.cpp StringExpr.cpp Token.cpp utils.cpp
OBJS = $(SRCS:.cpp=.o)

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) $^ -o $@

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS) $(TARGET)