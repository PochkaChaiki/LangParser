#include "LangVisitorImpl.h"



#include "CTree.h"

LangVisitorImpl::LangVisitorImpl() = default;
LangVisitorImpl::~LangVisitorImpl() = default;

std::any LangVisitorImpl::visitSource(LangParser::SourceContext* context) {

    //int ch_num = context->sourceItem().size();
    auto sourceItems = context->sourceItem();
    ParseNode* node = pn_create(NK_Source, sourceItems.size());


    for (int i(0); i < sourceItems.size(); i++) {
        auto pn = std::any_cast<ParseNode*>(visit(sourceItems[i]));
        node->children[i] = pn;
    }

    return node;
}


std::any LangVisitorImpl::visitSourceItem(LangParser::SourceItemContext* context) {

    int num_children(0);

    ParseNode* funcDef(nullptr);

    if (context->funcDef()) {
        funcDef = std::any_cast<ParseNode*>(visit(context->funcDef()));
        num_children++;
    }

    auto node = pn_create(NK_SourceItem, num_children);

    if (funcDef) {
        node->children[0] = funcDef;
    }

    return node;
}

std::any LangVisitorImpl::visitFuncDef(LangParser::FuncDefContext* context) {

    std::vector<ParseNode*> children;

    if (context->KW_METHOD()) {
        children.push_back(pn_create_term("method"));
    }
    if (context->funcSignature()) {
        children.push_back(std::any_cast<ParseNode*>(visit(context->funcSignature())));
    }
    if (context->body()) {
        children.push_back(std::any_cast<ParseNode*>(visit(context->body())));
    }
    if (context->SEMI()) {
        children.push_back(pn_create_term(";"));
    }

    auto node = pn_create(NK_FuncDef, children.size());

    for (int i(0); i < children.size(); i++) {
        node->children[i] = children[i];
    }

    return node;
}

std::any LangVisitorImpl::visitFuncSignature(LangParser::FuncSignatureContext* context) {
    std::vector<ParseNode*> children;

    if (context->IDENTIFIER()) {
        children.push_back(pn_create_term(context->IDENTIFIER()->getText().c_str()));
    }
    if (context->LPAREN()) {
        children.push_back(pn_create_term("("));
    }
    if (context->argDefList()) {
        children.push_back(std::any_cast<ParseNode*>(visit(context->argDefList())));
    }
    if (context->RPAREN()) {
        children.push_back(pn_create_term(")"));
    }
    if (context->COLON()) {
        children.push_back(pn_create_term(":"));
    }
    if (context->typeRef()) {
        children.push_back(std::any_cast<ParseNode*>(visit(context->typeRef())));
    }

    auto node = pn_create(NK_FuncSignature, children.size());
    for (int i(0); i < children.size(); i++) {
        node->children[i] = children[i];
    }

    return node;
}

std::any LangVisitorImpl::visitArgDefList(LangParser::ArgDefListContext* context) {
    size_t argDefCount = context->argDef().size();
    if (argDefCount == 0) {
        return pn_create(NK_ArgDefList, 0);
    }

    auto node = pn_create(NK_ArgDefList, argDefCount * 2 - 1);

    for (size_t i(0); i < argDefCount; i++) {
        node->children[i * 2] = std::any_cast<ParseNode*>(visit(context->argDef(i)));
        if (i * 2 + 1 < argDefCount * 2 - 1)
            node->children[i * 2 + 1] = pn_create_term(",");
    }
    return node;
}

std::any LangVisitorImpl::visitArgDef(LangParser::ArgDefContext* context) {
    std::vector<ParseNode*> children;

    if (context->IDENTIFIER()) {
        children.push_back(pn_create_term(context->IDENTIFIER()->getText().c_str()));
    }
    if (context->COLON()) {
        children.push_back(pn_create_term(":"));
    }
    if (context->typeRef()) {
        children.push_back(std::any_cast<ParseNode*>(visit(context->typeRef())));
    }

    auto node = pn_create(NK_ArgDef, children.size());

    for (int i = 0; i < children.size(); i++) {
        node->children[i] = children[i];
    }

    return node;
}


std::any LangVisitorImpl::visitTypeRef(LangParser::TypeRefContext* context) {
    ParseNode* type = nullptr;

    if (context->builtinType()) {
        type = std::any_cast<ParseNode*>(visit(context->builtinType()));;
    }
    if (context->customType()) {
        type = std::any_cast<ParseNode*>(visit(context->customType()));;
    }
    if (context->arrayType()) {
        type = std::any_cast<ParseNode*>(visit(context->arrayType()));;
    }

    if (type) {
        auto node = pn_create(NK_TypeRef, 1);
        node->children[0] = type;
        return node;
    }

    return pn_create(NK_TypeRef, 0);
}

std::any LangVisitorImpl::visitBuiltinType(LangParser::BuiltinTypeContext* context) {
    ParseNode* term = nullptr;
    const char* text = nullptr;

    if (context->KW_BOOL())       text = "bool";
    else if (context->KW_BYTE())  text = "byte";
    else if (context->KW_INT())   text = "int";
    else if (context->KW_UINT())  text = "uint";
    else if (context->KW_LONG())  text = "long";
    else if (context->KW_ULONG()) text = "ulong";
    else if (context->KW_CHAR())  text = "char";
    else if (context->KW_STRING())text = "string";
    else return nullptr; // Should not happen

    term = pn_create_term(text);
    auto node = pn_create(NK_BuiltinType, 1);
    node->children[0] = term;
    return node;
}

std::any LangVisitorImpl::visitCustomType(LangParser::CustomTypeContext* context) {
    if (!context->IDENTIFIER()) return nullptr;
    auto id_term = pn_create_term(context->IDENTIFIER()->getText().c_str());
    auto node = pn_create(NK_CustomType, 1);
    node->children[0] = id_term;
    return node;
}

std::any LangVisitorImpl::visitArrayType(LangParser::ArrayTypeContext* context) {
    std::vector<ParseNode*> children;

    if (context->KW_ARRAY()) {
        children.push_back(pn_create_term("array"));
    }
    if (context->LBRACK()) {
        children.push_back(pn_create_term("["));
    }
    if (context->COMMA().size() > 0) {
        for (size_t i(0); i < context->COMMA().size(); i++) {
            children.push_back(pn_create_term(","));
        }
    }
    if (context->RBRACK()) {
        children.push_back(pn_create_term("]"));
    }
    if (context->KW_OF()) {
        children.push_back(pn_create_term("of"));
    }
    if (context->typeRef()) {
        children.push_back(std::any_cast<ParseNode*>(visit(context->typeRef())));
    }

    auto node = pn_create(NK_ArrayType, children.size());

    for (int i(0); i < children.size(); i++) {
        node->children[i] = children[i];
    }

    return node;
}

std::any LangVisitorImpl::visitBody(LangParser::BodyContext* context) {
    std::vector<ParseNode*> children;

    // Optional KW_VAR section
    if (context->KW_VAR()) {
        children.push_back(pn_create_term("var"));

        size_t declCount = context->identifierList().size();
        for (size_t i = 0; i < declCount; ++i) {
            // identifierList is always present
            auto idList = std::any_cast<ParseNode*>(visit(context->identifierList(i)));
            children.push_back(idList);
            if (context->COLON(i)) {
                children.push_back(pn_create_term(":"));
            }
            if (context->typeRef(i)) {
                children.push_back(std::any_cast<ParseNode*>(visit(context->typeRef(i))));
            }
            if (context->SEMI(i)) {
                children.push_back(pn_create_term(";"));
            }

            /*
            // Optional: COLON and typeRef (they appear together or not at all)
            if (i < context->COLON().size() && context->COLON(i) &&
                i < context->typeRef().size() && context->typeRef(i)) {
                children.push_back(pn_create_term(":"));
                auto typeRefNode = std::any_cast<ParseNode*>(visit(context->typeRef(i)));
                children.push_back(typeRefNode);
            }

            // SEMI is always present for each declaration
            children.push_back(pn_create_term(";"));
            */
        }
    }

    // blockStmt is mandatory
    auto block = std::any_cast<ParseNode*>(visit(context->blockStmt()));
    children.push_back(block);

    // Create body node with all collected children
    auto node = pn_create(NK_Body, children.size());
    for (size_t i = 0; i < children.size(); ++i) {
        node->children[i] = children[i];
    }
    return node;
}

std::any LangVisitorImpl::visitIdentifierList(LangParser::IdentifierListContext* context) {
    size_t idCount = context->IDENTIFIER().size();
    if (idCount == 0) {
        return pn_create(NK_IdentifierList, 0);
    }

    auto node = pn_create(NK_IdentifierList, idCount * 2 - 1);

    for (size_t i = 0; i < idCount; ++i) {
        auto id = pn_create_term(context->IDENTIFIER(i)->getText().c_str());
        node->children[i * 2] = id;
        if (i * 2 + 1 < idCount * 2 - 1) {
            node->children[i * 2 + 1] = pn_create_term(",");
        }
    }
    return node;
}

std::any LangVisitorImpl::visitStatement(LangParser::StatementContext* context) {
    ParseNode* stmt = nullptr;

    if (context->ifStmt()) {
        stmt = std::any_cast<ParseNode*>(visit(context->ifStmt()));
    }
    else if (context->blockStmt()) {
        stmt = std::any_cast<ParseNode*>(visit(context->blockStmt()));
    }
    else if (context->whileStmt()) {
        stmt = std::any_cast<ParseNode*>(visit(context->whileStmt()));
    }
    else if (context->doStmt()) {
        stmt = std::any_cast<ParseNode*>(visit(context->doStmt()));
    }
    else if (context->breakStmt()) {
        stmt = std::any_cast<ParseNode*>(visit(context->breakStmt()));
    }
    else if (context->returnStmt()) {
        stmt = std::any_cast<ParseNode*>(visit(context->returnStmt()));
    }
    else if (context->expressionStmt()) {
        stmt = std::any_cast<ParseNode*>(visit(context->expressionStmt()));
    }

    // Wrap the actual statement in a NK_Statement node (as per your pattern)
    auto node = pn_create(NK_Statement, 1);
    node->children[0] = stmt;
    return node;
}

std::any LangVisitorImpl::visitIfStmt(LangParser::IfStmtContext* context) {
    std::vector<ParseNode*> children;
    if (context->KW_IF())
        children.push_back(pn_create_term("if"));
    if (context->expr())
        children.push_back(std::any_cast<ParseNode*>(visit(context->expr())));
    if (context->KW_THEN())
        children.push_back(pn_create_term("then"));

    auto stmts = context->statement();
    if (stmts.size() > 0 && stmts[0])
        children.push_back(std::any_cast<ParseNode*>(visit(stmts[0])));

    if (context->KW_ELSE())
        children.push_back(pn_create_term("else"));

    if (stmts.size() > 1)
        children.push_back(std::any_cast<ParseNode*>(visit(stmts[1])));

    auto node = pn_create(NK_IfStmt, children.size());
    for (int i = 0; i < children.size(); ++i) {
        node->children[i] = children[i];
    }
    return node;
}


std::any LangVisitorImpl::visitBlockStmt(LangParser::BlockStmtContext* context) {
    std::vector<ParseNode*> children;

    if (context->KW_BEGIN())
        children.push_back(pn_create_term("begin"));

    for (auto stmt : context->statement()) {
        children.push_back(std::any_cast<ParseNode*>(visit(stmt)));
    }

    if (context->KW_END())
        children.push_back(pn_create_term("end"));
    if (context->SEMI())
        children.push_back(pn_create_term(";"));


    auto node = pn_create(NK_BlockStmt, children.size());
    for (int i = 0; i < children.size(); ++i) {
        node->children[i] = children[i];
    }
    return node;
}

std::any LangVisitorImpl::visitWhileStmt(LangParser::WhileStmtContext* context) {
    std::vector<ParseNode*> children;

    if (context->KW_WHILE())
        children.push_back(pn_create_term("while"));
    if (context->expr())
        children.push_back(std::any_cast<ParseNode*>(visit(context->expr())));
    if (context->KW_DO())
        children.push_back(pn_create_term("do"));
    if (context->statement())
        children.push_back(std::any_cast<ParseNode*>(visit(context->statement())));

    auto node = pn_create(NK_WhileStmt, children.size());

    for (int i = 0; i < children.size(); ++i) {
        node->children[i] = children[i];
    }
    return node;
}

std::any LangVisitorImpl::visitDoStmt(LangParser::DoStmtContext* context) {
    std::vector<ParseNode*> children;

    if (context->KW_REPEAT())
        children.push_back(pn_create_term("repeat"));
    if (context->statement())
        children.push_back(std::any_cast<ParseNode*>(visit(context->statement())));

    if (context->KW_WHILE())
        children.push_back(pn_create_term("while"));
    else if (context->KW_UNTIL())
        children.push_back(pn_create_term("until"));

    if (context->expr())
        children.push_back(std::any_cast<ParseNode*>(visit(context->expr())));
    if (context->SEMI())
        children.push_back(pn_create_term(";"));

    auto node = pn_create(NK_DoStmt, children.size());
    for (int i = 0; i < children.size(); ++i) {
        node->children[i] = children[i];
    }
    return node;
}

std::any LangVisitorImpl::visitBreakStmt(LangParser::BreakStmtContext* context) {
    std::vector<ParseNode*> children;
    if (context->KW_BREAK())
        children.push_back(pn_create_term("break"));
    if (context->SEMI())
        children.push_back(pn_create_term(";"));

    auto node = pn_create(NK_BreakStmt, children.size());
    for (int i(0); i < children.size(); ++i)
        node->children[i] = children[i];

    return node;
}

std::any LangVisitorImpl::visitReturnStmt(LangParser::ReturnStmtContext* context) {
    std::vector<ParseNode*> children;

    if (context->KW_RETURN())
        children.push_back(pn_create_term("return"));
    if (context->expr())
        children.push_back(std::any_cast<ParseNode*>(visit(context->expr())));
    if (context->SEMI())
        children.push_back(pn_create_term(";"));

    auto node = pn_create(NK_ReturnStmt, children.size());

    for (int i(0); i < children.size(); ++i)
        node->children[i] = children[i];

    return node;
}

std::any LangVisitorImpl::visitExpressionStmt(LangParser::ExpressionStmtContext* context) {
    std::vector<ParseNode*> children;

    if (context->expr())
        children.push_back(std::any_cast<ParseNode*>(visit(context->expr())));
    if (context->SEMI())
        children.push_back(pn_create_term(";"));

    auto node = pn_create(NK_ExpressionStmt, children.size());

    for (int i(0); i < children.size(); ++i)
        node->children[i] = children[i];

    return node;
}

std::any LangVisitorImpl::visitAdd(LangParser::AddContext* context) {
    std::vector<ParseNode*> children;

    auto exprs = context->expr();

    if (exprs.size() > 0 && exprs[0])
        children.push_back(std::any_cast<ParseNode*>(visit(context->expr(0))));
    if (context->PLUS())
        children.push_back(pn_create_term("+"));
    else if (context->MINUS())
        children.push_back(pn_create_term("-"));
    if (exprs.size() > 1 && exprs[1])
        children.push_back(std::any_cast<ParseNode*>(visit(context->expr(1))));

    auto node = pn_create(NK_Expr_Binary, children.size());

    for (int i(0); i < children.size(); ++i)
        node->children[i] = children[i];

    return node;
}

std::any LangVisitorImpl::visitShift(LangParser::ShiftContext* context) {
    std::vector<ParseNode*> children;

    auto exprs = context->expr();

    if (exprs.size() > 0 && exprs[0])
        children.push_back(std::any_cast<ParseNode*>(visit(context->expr(0))));
    if (context->LSHIFT())
        children.push_back(pn_create_term("<<"));
    else if (context->RSHIFT())
        children.push_back(pn_create_term(">>"));
    if (exprs.size() > 1 && exprs[1])
        children.push_back(std::any_cast<ParseNode*>(visit(context->expr(1))));

    auto node = pn_create(NK_Expr_Binary, children.size());

    for (int i(0); i < children.size(); ++i)
        node->children[i] = children[i];

    return node;
}

std::any LangVisitorImpl::visitCall(LangParser::CallContext* context) {
    if (context->callExpr()) {
        return std::any_cast<ParseNode*>(visit(context->callExpr()));
    }
    return nullptr;
}

std::any LangVisitorImpl::visitIndex(LangParser::IndexContext* context) {
    if (context->indexExpr()) {
        return std::any_cast<ParseNode*>(visit(context->indexExpr()));
    }
    return nullptr;
}

std::any LangVisitorImpl::visitBitOr(LangParser::BitOrContext* context) {
    std::vector<ParseNode*> children;

    auto exprs = context->expr();

    if (exprs.size() > 0 && exprs[0])
        children.push_back(std::any_cast<ParseNode*>(visit(context->expr(0))));
    else if (context->BITOR())
        children.push_back(pn_create_term("|"));
    if (exprs.size() > 1 && exprs[1])
        children.push_back(std::any_cast<ParseNode*>(visit(context->expr(1))));

    auto node = pn_create(NK_Expr_Binary, children.size());

    for (int i(0); i < children.size(); ++i)
        node->children[i] = children[i];

    return node;
}

std::any LangVisitorImpl::visitLogOr(LangParser::LogOrContext* context) {
    std::vector<ParseNode*> children;

    auto exprs = context->expr();

    if (exprs.size() > 0 && exprs[0])
        children.push_back(std::any_cast<ParseNode*>(visit(context->expr(0))));
    else if (context->LOGOR())
        children.push_back(pn_create_term("||"));
    if (exprs.size() > 1 && exprs[1])
        children.push_back(std::any_cast<ParseNode*>(visit(context->expr(1))));

    auto node = pn_create(NK_Expr_Binary, children.size());

    for (int i(0); i < children.size(); ++i)
        node->children[i] = children[i];

    return node;
}

std::any LangVisitorImpl::visitLogAnd(LangParser::LogAndContext* context) {
    std::vector<ParseNode*> children;

    auto exprs = context->expr();

    if (exprs.size() > 0 && exprs[0])
        children.push_back(std::any_cast<ParseNode*>(visit(context->expr(0))));
    else if (context->LOGAND())
        children.push_back(pn_create_term("&&"));
    if (exprs.size() > 1 && exprs[1])
        children.push_back(std::any_cast<ParseNode*>(visit(context->expr(1))));

    auto node = pn_create(NK_Expr_Binary, children.size());

    for (int i(0); i < children.size(); ++i)
        node->children[i] = children[i];

    return node;
}

std::any LangVisitorImpl::visitRelation(LangParser::RelationContext* context) {
    std::vector<ParseNode*> children;

    auto exprs = context->expr();

    if (exprs.size() > 0 && exprs[0])
        children.push_back(std::any_cast<ParseNode*>(visit(context->expr(0))));
    if (context->LT())
        children.push_back(pn_create_term("<"));
    else if (context->LE())
        children.push_back(pn_create_term("<="));
    else if (context->GT())
        children.push_back(pn_create_term(">"));
    else if (context->GE())
        children.push_back(pn_create_term(">="));

    if (exprs.size() > 1 && exprs[1])
        children.push_back(std::any_cast<ParseNode*>(visit(context->expr(1))));

    auto node = pn_create(NK_Expr_Binary, children.size());

    for (int i(0); i < children.size(); ++i)
        node->children[i] = children[i];

    return node;
}

std::any LangVisitorImpl::visitBitXor(LangParser::BitXorContext* context) {
    std::vector<ParseNode*> children;

    auto exprs = context->expr();

    if (exprs.size() > 0 && exprs[0])
        children.push_back(std::any_cast<ParseNode*>(visit(context->expr(0))));
    else if (context->BITXOR())
        children.push_back(pn_create_term("^"));
    if (exprs.size() > 1 && exprs[1])
        children.push_back(std::any_cast<ParseNode*>(visit(context->expr(1))));

    auto node = pn_create(NK_Expr_Binary, children.size());

    for (int i(0); i < children.size(); ++i)
        node->children[i] = children[i];

    return node;
}

std::any LangVisitorImpl::visitMult(LangParser::MultContext* context) {
    std::vector<ParseNode*> children;

    auto exprs = context->expr();

    if (exprs.size() > 0 && exprs[0])
        children.push_back(std::any_cast<ParseNode*>(visit(context->expr(0))));
    if (context->STAR())
        children.push_back(pn_create_term("*"));
    else if (context->SLASH())
        children.push_back(pn_create_term("/"));
    else if (context->PERCENT())
        children.push_back(pn_create_term("%"));
    if (exprs.size() > 1 && exprs[1])
        children.push_back(std::any_cast<ParseNode*>(visit(context->expr(1))));

    auto node = pn_create(NK_Expr_Binary, children.size());

    for (int i(0); i < children.size(); ++i)
        node->children[i] = children[i];

    return node;
}

std::any LangVisitorImpl::visitBitAnd(LangParser::BitAndContext* context) {
    std::vector<ParseNode*> children;

    auto exprs = context->expr();

    if (exprs.size() > 0 && exprs[0])
        children.push_back(std::any_cast<ParseNode*>(visit(context->expr(0))));
    else if (context->BITAND())
        children.push_back(pn_create_term("&"));
    if (exprs.size() > 1 && exprs[1])
        children.push_back(std::any_cast<ParseNode*>(visit(context->expr(1))));

    auto node = pn_create(NK_Expr_Binary, children.size());

    for (int i(0); i < children.size(); ++i)
        node->children[i] = children[i];

    return node;
}

std::any LangVisitorImpl::visitEquality(LangParser::EqualityContext* context) {
    std::vector<ParseNode*> children;

    auto exprs = context->expr();

    if (exprs.size() > 0 && exprs[0])
        children.push_back(std::any_cast<ParseNode*>(visit(context->expr(0))));
    if (context->EQUAL())
        children.push_back(pn_create_term("=="));
    else if (context->NOTEQUAL())
        children.push_back(pn_create_term("!="));
    if (exprs.size() > 1 && exprs[1])
        children.push_back(std::any_cast<ParseNode*>(visit(context->expr(1))));

    auto node = pn_create(NK_Expr_Binary, children.size());

    for (int i(0); i < children.size(); ++i)
        node->children[i] = children[i];

    return node;
}

std::any LangVisitorImpl::visitAssign(LangParser::AssignContext* context) {
    std::vector<ParseNode*> children;


    if (context->placeExpr())
        children.push_back(std::any_cast<ParseNode*>(visit(context->placeExpr())));
    if (context->ASSIGN())
        children.push_back(pn_create_term(":="));
    if (context->expr())
        children.push_back(std::any_cast<ParseNode*>(visit(context->expr())));

    auto node = pn_create(NK_Expr_Assign, children.size());

    for (int i(0); i < children.size(); ++i)
        node->children[i] = children[i];

    return node;
}

std::any LangVisitorImpl::visitUnary(LangParser::UnaryContext* context) {
    std::vector<ParseNode*> children;

    if (context->unOp())
        children.push_back(std::any_cast<ParseNode*>(visit(context->unOp())));
    if (context->expr())
        children.push_back(std::any_cast<ParseNode*>(visit(context->expr())));

    auto node = pn_create(NK_Expr_Unary, children.size());

    for (int i(0); i < children.size(); ++i)
        node->children[i] = children[i];

    return node;
}

std::any LangVisitorImpl::visitParen(LangParser::ParenContext* context) {
    std::vector<ParseNode*> children;

    if (context->LPAREN())
        children.push_back(pn_create_term("("));
    if (context->expr())
        children.push_back(std::any_cast<ParseNode*>(visit(context->expr())));
    if (context->RPAREN())
        children.push_back(pn_create_term(")"));

    auto node = pn_create(NK_Expr_Paren, children.size());

    for (int i(0); i < children.size(); ++i)
        node->children[i] = children[i];

    return node;
}


std::any LangVisitorImpl::visitLit(LangParser::LitContext* context) {
    if (context->literal()) {
        auto node = pn_create(NK_Literal, 1);
        node->children[0] = std::any_cast<ParseNode*>(visit(context->literal()));
        return node;
    }
    auto node = pn_create(NK_Literal, 0);
    return node;
}

std::any LangVisitorImpl::visitId(LangParser::IdContext* context) {
    if (context->IDENTIFIER()) {
        return pn_create_term(context->IDENTIFIER()->getText().c_str());
    }
    return nullptr;
}

std::any LangVisitorImpl::visitIndexExpr(LangParser::IndexExprContext* context) {
    std::vector<ParseNode*> children;

    if (context->indexExpr()) {
        children.push_back(std::any_cast<ParseNode*>(visit(context->indexExpr())));
        if (context->LBRACK())
            children.push_back(pn_create_term("["));
        if (context->exprList())
            children.push_back(std::any_cast<ParseNode*>(visit(context->exprList())));
        if (context->RBRACK())
            children.push_back(pn_create_term("]"));
    }
    else {
        if (context->IDENTIFIER())
            children.push_back(pn_create_term(context->IDENTIFIER()->getText().c_str()));
        if (context->STR())
            children.push_back(pn_create_term(context->STR()->getText().c_str()));
    }

    auto node = pn_create(NK_Index_Expr, children.size());
    for (int i = 0; i < children.size(); ++i)
        node->children[i] = children[i];

    return node;
}


std::any LangVisitorImpl::visitCallExpr(LangParser::CallExprContext* context) {
    std::vector<ParseNode*> children;
    if (context->IDENTIFIER()) {
        children.push_back(pn_create_term(context->IDENTIFIER()->getText().c_str()));
    }
    if (context->LPAREN()) {
        children.push_back(pn_create_term("("));
    }
    if (context->exprList()) {
        children.push_back(std::any_cast<ParseNode*>(visit(context->exprList())));
    }
    if (context->RPAREN()) {
        children.push_back(pn_create_term(")"));
    }
    auto node = pn_create(NK_Call_Expr, children.size());
    for (size_t i = 0; i < children.size(); ++i) {
        node->children[i] = children[i];
    }
    return node;
}

std::any LangVisitorImpl::visitPlaceExpr(LangParser::PlaceExprContext* context) {
    std::vector<ParseNode*> children;

    // Parenthesized placeExpr
    if (context->LPAREN()) { // Try if "(" is present in input
        children.push_back(pn_create_term("("));
        if (context->placeExpr())
            children.push_back(std::any_cast<ParseNode*>(visit(context->placeExpr())));
        if (context->RPAREN())
            children.push_back(pn_create_term(")"));
    }
    // Base identifier
    else if (context->IDENTIFIER()) {
        children.push_back(pn_create_term(context->IDENTIFIER()->getText().c_str()));
    }
    else if (context->placeExpr()) {
        children.push_back(std::any_cast<ParseNode*>(visit(context->placeExpr())));
        // Optional indexing: LBRACK exprList RBRACK
        if (context->LBRACK())
            children.push_back(pn_create_term("["));
        if (context->exprList())
            children.push_back(std::any_cast<ParseNode*>(visit(context->exprList())));
        if (context->RBRACK())
            children.push_back(pn_create_term("]"));
    }

    auto node = pn_create(NK_PlaceExpr, children.size());
    for (size_t i = 0; i < children.size(); ++i) {
        node->children[i] = children[i];
    }
    return node;
}

std::any LangVisitorImpl::visitUnOp(LangParser::UnOpContext* context) {
    const char* op = nullptr;
    if (context->PLUS())        op = "+";
    else if (context->MINUS())  op = "-";
    else if (context->LOGNOT()) op = "!";
    else if (context->BITNOT()) op = "~";
    else return pn_create_term(""); // fallback (should not happen)

    auto term = pn_create_term(op);
    auto node = pn_create(NK_UnOp, 1);
    node->children[0] = term;
    return node;
}

std::any LangVisitorImpl::visitLiteral(LangParser::LiteralContext* context) {
    const char* text = nullptr;
    if (context->KW_TRUE())       text = "true";
    else if (context->KW_FALSE()) text = "false";
    else if (context->STR())      text = context->STR()->getText().c_str();
    else if (context->CHAR())     text = context->CHAR()->getText().c_str();
    else if (context->HEX())      text = context->HEX()->getText().c_str();
    else if (context->BITS())     text = context->BITS()->getText().c_str();
    else if (context->DEC())      text = context->DEC()->getText().c_str();
    else return pn_create_term(""); // fallback

    auto term = pn_create_term(text);
    auto node = pn_create(NK_Literal, 1);
    node->children[0] = term;
    return node;
}

std::any LangVisitorImpl::visitExprList(LangParser::ExprListContext* context) {
    size_t exprCount = context->expr().size();
    if (exprCount == 0) {
        return pn_create(NK_ExprList, 0);
    }

    auto node = pn_create(NK_ExprList, exprCount * 2 - 1);
    for (size_t i = 0; i < exprCount; ++i) {
        node->children[i * 2] = std::any_cast<ParseNode*>(visit(context->expr(i)));
        if (i * 2 + 1 < exprCount * 2 - 1) {
            node->children[i * 2 + 1] = pn_create_term(",");
        }
    }
    return node;
}