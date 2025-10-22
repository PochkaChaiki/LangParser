#ifndef C_TREE_H
#define C_TREE_H

#include <stddef.h>


typedef enum NodeKind {
    NK_Terminal,
    NK_Source,
    NK_SourceItem,
    NK_FuncDef,
    NK_FuncSignature,
    NK_ArgDefList,
    NK_ArgDef,
    NK_TypeRef,
    NK_BuiltinType,
    NK_CustomType,
    NK_ArrayType,
    NK_Body,
    NK_IdentifierList,


    NK_Statement,
    // Statements
    NK_IfStmt,
    NK_BlockStmt,
    NK_WhileStmt,
    NK_DoStmt,
    NK_BreakStmt,
    NK_ReturnStmt,
    NK_ExpressionStmt,

    // Expressions
    NK_Expr_Id,
    NK_Expr_Literal,
    NK_Expr_Paren,
    NK_Expr_Unary,
    NK_Expr_Binary,   // generic for operators like +,*, etc.
    NK_Expr_Assign,
    NK_PlaceExpr,

    NK_Call_Expr,
    NK_Index_Expr,

    // Lists / helpers
    NK_ExprList,
    
    NK_Literal,
    NK_UnOp

} NodeKind;


typedef struct ParseNode ParseNode;

// Define the struct using the typedef name (now in scope)
struct ParseNode {
    const char* text;
    int ch_num;
    NodeKind kind;
    ParseNode** children; 
};


typedef struct ErrorList ErrorList;

struct ErrorList{
    size_t num;
    const char** errors;
};


typedef struct ParseResult ParseResult;
struct ParseResult {
    ParseNode* root;
    ErrorList* errors;
};



#ifdef __cplusplus
extern "C" {
#endif

ParseNode* pn_create(NodeKind kind, int ch_num);
ParseNode* pn_create_term(const char* text);

void pn_add_child(ParseNode* parent, ParseNode* child);


void pn_free(ParseNode* root);

ErrorList* el_create(size_t num);
void el_free(ErrorList* list);

ParseResult* pr_create(ParseNode* pn, ErrorList* el);
void pr_free(ParseResult* pr);

#ifdef __cplusplus
}
#endif

#endif