#ifndef TREE_TO_JSON_H
#define TREE_TO_JSON_H

#include "antlr4-parser/LangLib.h"

#include <stdio.h>


// Forward declarations
void serialize_node_json(FILE* out, const ParseNode* node, int depth);
void print_indent(FILE* out, int depth);


#endif