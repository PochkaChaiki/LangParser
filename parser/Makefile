# Compiler and flags
CXX       = g++
CC        = gcc
CXXFLAGS  = -std=c++17 -g -O0 -Wall -Wextra -pthread
CFLAGS    = -g -O0 -Wall
INCLUDES  = -I. -I/usr/local/include/antlr4-runtime  # adjust if needed

# Linker flags (for C executable)
LDFLAGS   = -lstdc++ -pthread -ldl -lm

# ANTLR4 static library (already built separately)
ANTLR4_LIB = /usr/local/lib/libantlr4-runtime.a

# C++ source files
CPPSOURCES = antlr4-parser/LangLib.cpp \
             antlr4-parser/LangVisitor.cpp \
             antlr4-parser/CTree.cpp \
             antlr4-parser/LangLexer.cpp \
             antlr4-parser/LangParser.cpp \
             antlr4-parser/LangBaseListener.cpp \
             antlr4-parser/LangBaseVisitor.cpp \
             antlr4-parser/LangListener.cpp \
             antlr4-parser/LangVisitorImpl.cpp \
             antlr4-parser/LangErrorListener.cpp

# Object files for C++ library
CPPOBJECTS = $(CPPSOURCES:.cpp=.o)
COBJECTS   = $(CSOURCES:.c=.o)

# C source and object
CSOURCES   = main.c tree2json.c
CEXE       = app

# Library name
LIBRARY    = liblangparser.a


build: $(CEXE)
#	$(CC) $(CFLAGS) -o $(CEXE) $(CSOURCES)

# Clean
clean:
	rm -f $(CEXE) $(LIBRARY) $(CPPOBJECTS)

rebuild: clean build


bld_cpp_code: $(LIBRARY)

# Build the C executable, linking against the C++ library and ANTLR4
$(CEXE): $(COBJECTS) $(LIBRARY)
	$(CC) $(CFLAGS) -o $@ $^ $(ANTLR4_LIB) $(LDFLAGS) 

# Build the C++ static library
$(LIBRARY): $(CPPOBJECTS)
	ar rcs $@ $^


# Link
# $(LIB_TARGET): $(OBJECTS)
#	$(CXX) $(CXXFLAGS) -o $@ $^ $(ANTLR4_LIB) $(LDFLAGS)

# Compile .cpp -> .o
%.o: %.cpp
	$(CXX) $(CXXFLAGS) $(INCLUDES) -c $< -o $@

%.o: %.c
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@


bld_runtime:
	cd ./antlr4-parser/antlr4-cpp-runtime && \
	mkdir build && mkdir run && cd build && \
	cmake .. && \
	make && \
	DESTDIR=../run make install