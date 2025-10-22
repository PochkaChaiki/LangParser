
// Generated from Lang.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"
#include "LangVisitor.h"


/**
 * This class provides an empty implementation of LangVisitor, which can be
 * extended to create a visitor which only needs to handle a subset of the available methods.
 */
class  LangBaseVisitor : public LangVisitor {
public:

  virtual std::any visitSource(LangParser::SourceContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitSourceItem(LangParser::SourceItemContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitFuncDef(LangParser::FuncDefContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitFuncSignature(LangParser::FuncSignatureContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitArgDefList(LangParser::ArgDefListContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitArgDef(LangParser::ArgDefContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitTypeRef(LangParser::TypeRefContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitBuiltinType(LangParser::BuiltinTypeContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitCustomType(LangParser::CustomTypeContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitArrayType(LangParser::ArrayTypeContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitBody(LangParser::BodyContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitIdentifierList(LangParser::IdentifierListContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitStatement(LangParser::StatementContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitIfStmt(LangParser::IfStmtContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitBlockStmt(LangParser::BlockStmtContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitWhileStmt(LangParser::WhileStmtContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitDoStmt(LangParser::DoStmtContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitBreakStmt(LangParser::BreakStmtContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitReturnStmt(LangParser::ReturnStmtContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitExpressionStmt(LangParser::ExpressionStmtContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitAdd(LangParser::AddContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitShift(LangParser::ShiftContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitCall(LangParser::CallContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitBitOr(LangParser::BitOrContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitLogOr(LangParser::LogOrContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitIndex(LangParser::IndexContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitUnary(LangParser::UnaryContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitLogAnd(LangParser::LogAndContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitRelation(LangParser::RelationContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitBitXor(LangParser::BitXorContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitMult(LangParser::MultContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitLit(LangParser::LitContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitBitAnd(LangParser::BitAndContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitAssign(LangParser::AssignContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitId(LangParser::IdContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitEquality(LangParser::EqualityContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitParen(LangParser::ParenContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitIndexExpr(LangParser::IndexExprContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitCallExpr(LangParser::CallExprContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitPlaceExpr(LangParser::PlaceExprContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitUnOp(LangParser::UnOpContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitLiteral(LangParser::LiteralContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitExprList(LangParser::ExprListContext *ctx) override {
    return visitChildren(ctx);
  }


};

