#include "tree2json.h"


// Mapping from NodeKind to string names
static const char* node_kind_names[] = {
    "NK_Terminal",
    "NK_Source",
    "NK_SourceItem",
    "NK_FuncDef",
    "NK_FuncSignature",
    "NK_ArgDefList",
    "NK_ArgDef",
    "NK_TypeRef",
    "NK_BuiltinType",
    "NK_CustomType",
    "NK_ArrayType",
    "NK_Body",
    "NK_IdentifierList",

    "NK_Statement",
    // Statements
    "NK_IfStmt",
    "NK_BlockStmt",
    "NK_WhileStmt",
    "NK_DoStmt",
    "NK_BreakStmt",
    "NK_ReturnStmt",
    "NK_ExpressionStmt",

    // Expressions
    "NK_Expr_Id",
    "NK_Expr_Literal",
    "NK_Expr_Paren",
    "NK_Expr_Unary",
    "NK_Expr_Binary",
    "NK_Expr_Assign",
    "NK_PlaceExpr",

    "NK_Call_Expr",
    "NK_Index_Expr",

    // Lists / helpers
    "NK_ExprList",

    "NK_Literal",
    "NK_UnOp"
};

const char* get_node_kind_name(NodeKind kind) {
    if (kind >= 0 && kind < sizeof(node_kind_names) / sizeof(node_kind_names[0])) {
        return node_kind_names[kind];
    }
    return "NK_Unknown";
}

// Helper: escape string for JSON
void fprint_json_string(FILE* out, const char* str) {
    if (!str) {
        fprintf(out, "null");
        return;
    }
    fputc('"', out);
    while (*str) {
        switch (*str) {
        case '"':  fprintf(out, "\\\""); break;
        case '\\': fprintf(out, "\\\\"); break;
        case '\n': fprintf(out, "\\n"); break;
        case '\r': fprintf(out, "\\r"); break;
        case '\t': fprintf(out, "\\t"); break;
        default:
            if ((unsigned char)*str < 0x20) {
                fprintf(out, "\\u%04x", (unsigned char)*str);
            }
            else {
                fputc(*str, out);
            }
            break;
        }
        str++;
    }
    fputc('"', out);
}

// Print indentation for pretty JSON
void print_indent(FILE* out, int depth) {
    for (int i = 0; i < depth; i++) {
        fprintf(out, "  "); // two spaces per level
    }
}

// Recursive function to serialize a ParseNode as pretty JSON
void serialize_node_json(FILE* out, const ParseNode* node, int depth) {
    if (!node) {
        fprintf(out, "null");
        return;
    }

    fprintf(out, "{\n");
    print_indent(out, depth + 1);
    fprintf(out, "\"kind\": %d,\n", (int)node->kind);
    print_indent(out, depth + 1);
    fprintf(out, "\"kind_name\": ");
    fprint_json_string(out, get_node_kind_name(node->kind));
    fprintf(out, ",\n");
    print_indent(out, depth + 1);
    fprintf(out, "\"text\": ");
    fprint_json_string(out, node->text);
    fprintf(out, ",\n");
    print_indent(out, depth + 1);
    fprintf(out, "\"children\": [\n");

    for (int i = 0; i < node->ch_num; ++i) {
        if (i > 0) {
            fprintf(out, ",\n");
        }
        print_indent(out, depth + 2);
        serialize_node_json(out, node->children[i], depth + 2);
    }

    if (node->ch_num > 0) {
        fprintf(out, "\n");
    }
    print_indent(out, depth + 1);
    fprintf(out, "]\n");
    print_indent(out, depth);
    fprintf(out, "}");
}