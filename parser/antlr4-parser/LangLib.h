#ifndef LANG_LIB_H
#define LANG_LIB_H

#include "CTree.h"

extern "C" {
	ParseResult* parse(const char* c_input);
}

#endif

