#include "CTree.h"
#include <stdlib.h>
#include <string.h>

ParseNode* pn_create(NodeKind kind, int ch_num) {
	ParseNode* node = (ParseNode*)malloc(sizeof(ParseNode)); // creating the node itself
	node->kind = kind;
	node->ch_num = ch_num;
	node->children = nullptr;
	node->text = nullptr;
	if (ch_num > 0) {
		node->children = (ParseNode**)malloc(ch_num * sizeof(ParseNode*)); // creating the array of pointers to the child nodes
	}

	return node;
}

ParseNode* pn_create_term(const char* text) {
	ParseNode* node = pn_create(NK_Terminal, 0);
	node->text = strdup(text);
	return node;
}

void pn_free(ParseNode* root) {
	for (int i = 0; i < root->ch_num; ++i) {
		pn_free(root->children[i]);
	}

	if (root->children)
		free(root->children);
	free(root);
}

void pn_put_child(ParseNode* parent, ParseNode* child, int index) {
	if (parent->ch_num > index) {
		parent->children[index] = child;
	}
}

void pn_add_child(ParseNode* parent, ParseNode* child) {
	parent->ch_num++;
	parent->children = (ParseNode**)realloc(parent->children, parent->ch_num);
	parent->children[parent->ch_num - 1] = child;
}


void el_free(ErrorList* list) {
	if (!list || !list->errors) return;
	for (int i = 0; i < list->num; i++) {
		free((void*)list->errors[i]);
	}
	free(list->errors);
	free(list);
}

ErrorList* el_create(size_t num) {
	ErrorList* el = (ErrorList*)malloc(sizeof(ErrorList));
	el->num = num;
	el->errors = (const char**)malloc(sizeof(char*) * num);
	return el;
}

ParseResult* pr_create(ParseNode* pn, ErrorList* el) {
	ParseResult* pr = (ParseResult*)malloc(sizeof(ParseResult));
	pr->root = pn;
	pr->errors = el;
	return pr;
}

void pr_free(ParseResult* pr) {
	pn_free(pr->root);
	el_free(pr->errors);
	free(pr);
}