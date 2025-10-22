
// Generated from Lang.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"
#include "LangParser.h"



/**
 * This class defines an abstract visitor for a parse tree
 * produced by LangParser.
 */
class  LangVisitor : public antlr4::tree::AbstractParseTreeVisitor {
public:

  /**
   * Visit parse trees produced by LangParser.
   */
    virtual std::any visitSource(LangParser::SourceContext *context) = 0;

    virtual std::any visitSourceItem(LangParser::SourceItemContext *context) = 0;

    virtual std::any visitFuncDef(LangParser::FuncDefContext *context) = 0;

    virtual std::any visitFuncSignature(LangParser::FuncSignatureContext *context) = 0;

    virtual std::any visitArgDefList(LangParser::ArgDefListContext *context) = 0;

    virtual std::any visitArgDef(LangParser::ArgDefContext *context) = 0;

    virtual std::any visitTypeRef(LangParser::TypeRefContext *context) = 0;

    virtual std::any visitBuiltinType(LangParser::BuiltinTypeContext *context) = 0;

    virtual std::any visitCustomType(LangParser::CustomTypeContext *context) = 0;

    virtual std::any visitArrayType(LangParser::ArrayTypeContext *context) = 0;

    virtual std::any visitBody(LangParser::BodyContext *context) = 0;

    virtual std::any visitIdentifierList(LangParser::IdentifierListContext *context) = 0;

    virtual std::any visitStatement(LangParser::StatementContext *context) = 0;

    virtual std::any visitIfStmt(LangParser::IfStmtContext *context) = 0;

    virtual std::any visitBlockStmt(LangParser::BlockStmtContext *context) = 0;

    virtual std::any visitWhileStmt(LangParser::WhileStmtContext *context) = 0;

    virtual std::any visitDoStmt(LangParser::DoStmtContext *context) = 0;

    virtual std::any visitBreakStmt(LangParser::BreakStmtContext *context) = 0;

    virtual std::any visitReturnStmt(LangParser::ReturnStmtContext *context) = 0;

    virtual std::any visitExpressionStmt(LangParser::ExpressionStmtContext *context) = 0;

    virtual std::any visitAdd(LangParser::AddContext *context) = 0;

    virtual std::any visitShift(LangParser::ShiftContext *context) = 0;

    virtual std::any visitCall(LangParser::CallContext *context) = 0;

    virtual std::any visitBitOr(LangParser::BitOrContext *context) = 0;

    virtual std::any visitLogOr(LangParser::LogOrContext *context) = 0;

    virtual std::any visitIndex(LangParser::IndexContext *context) = 0;

    virtual std::any visitUnary(LangParser::UnaryContext *context) = 0;

    virtual std::any visitLogAnd(LangParser::LogAndContext *context) = 0;

    virtual std::any visitRelation(LangParser::RelationContext *context) = 0;

    virtual std::any visitBitXor(LangParser::BitXorContext *context) = 0;

    virtual std::any visitMult(LangParser::MultContext *context) = 0;

    virtual std::any visitLit(LangParser::LitContext *context) = 0;

    virtual std::any visitBitAnd(LangParser::BitAndContext *context) = 0;

    virtual std::any visitAssign(LangParser::AssignContext *context) = 0;

    virtual std::any visitId(LangParser::IdContext *context) = 0;

    virtual std::any visitEquality(LangParser::EqualityContext *context) = 0;

    virtual std::any visitParen(LangParser::ParenContext *context) = 0;

    virtual std::any visitIndexExpr(LangParser::IndexExprContext *context) = 0;

    virtual std::any visitCallExpr(LangParser::CallExprContext *context) = 0;

    virtual std::any visitPlaceExpr(LangParser::PlaceExprContext *context) = 0;

    virtual std::any visitUnOp(LangParser::UnOpContext *context) = 0;

    virtual std::any visitLiteral(LangParser::LiteralContext *context) = 0;

    virtual std::any visitExprList(LangParser::ExprListContext *context) = 0;


};

