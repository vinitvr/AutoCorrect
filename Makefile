CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra
TARGET = autocorrect_demo
SRCS = AutoCorrectDemo.cpp SimpleDictionary.cpp OptimizedDictionary.cpp Dictionary.cpp WordUtils.cpp StringUtils.cpp AutoCorrect.cpp
OBJS = $(SRCS:.cpp=.o)

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $@ $(OBJS)

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f $(TARGET) $(OBJS)

.PHONY: all clean
