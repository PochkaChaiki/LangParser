
// Generated from Lang.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"
#include "LangParser.h"


/**
 * This interface defines an abstract listener for a parse tree produced by LangParser.
 */
class  LangListener : public antlr4::tree::ParseTreeListener {
public:

  virtual void enterSource(LangParser::SourceContext *ctx) = 0;
  virtual void exitSource(LangParser::SourceContext *ctx) = 0;

  virtual void enterSourceItem(LangParser::SourceItemContext *ctx) = 0;
  virtual void exitSourceItem(LangParser::SourceItemContext *ctx) = 0;

  virtual void enterFuncDef(LangParser::FuncDefContext *ctx) = 0;
  virtual void exitFuncDef(LangParser::FuncDefContext *ctx) = 0;

  virtual void enterFuncSignature(LangParser::FuncSignatureContext *ctx) = 0;
  virtual void exitFuncSignature(LangParser::FuncSignatureContext *ctx) = 0;

  virtual void enterArgDefList(LangParser::ArgDefListContext *ctx) = 0;
  virtual void exitArgDefList(LangParser::ArgDefListContext *ctx) = 0;

  virtual void enterArgDef(LangParser::ArgDefContext *ctx) = 0;
  virtual void exitArgDef(LangParser::ArgDefContext *ctx) = 0;

  virtual void enterTypeRef(LangParser::TypeRefContext *ctx) = 0;
  virtual void exitTypeRef(LangParser::TypeRefContext *ctx) = 0;

  virtual void enterBuiltinType(LangParser::BuiltinTypeContext *ctx) = 0;
  virtual void exitBuiltinType(LangParser::BuiltinTypeContext *ctx) = 0;

  virtual void enterCustomType(LangParser::CustomTypeContext *ctx) = 0;
  virtual void exitCustomType(LangParser::CustomTypeContext *ctx) = 0;

  virtual void enterArrayType(LangParser::ArrayTypeContext *ctx) = 0;
  virtual void exitArrayType(LangParser::ArrayTypeContext *ctx) = 0;

  virtual void enterBody(LangParser::BodyContext *ctx) = 0;
  virtual void exitBody(LangParser::BodyContext *ctx) = 0;

  virtual void enterIdentifierList(LangParser::IdentifierListContext *ctx) = 0;
  virtual void exitIdentifierList(LangParser::IdentifierListContext *ctx) = 0;

  virtual void enterStatement(LangParser::StatementContext *ctx) = 0;
  virtual void exitStatement(LangParser::StatementContext *ctx) = 0;

  virtual void enterIfStmt(LangParser::IfStmtContext *ctx) = 0;
  virtual void exitIfStmt(LangParser::IfStmtContext *ctx) = 0;

  virtual void enterBlockStmt(LangParser::BlockStmtContext *ctx) = 0;
  virtual void exitBlockStmt(LangParser::BlockStmtContext *ctx) = 0;

  virtual void enterWhileStmt(LangParser::WhileStmtContext *ctx) = 0;
  virtual void exitWhileStmt(LangParser::WhileStmtContext *ctx) = 0;

  virtual void enterDoStmt(LangParser::DoStmtContext *ctx) = 0;
  virtual void exitDoStmt(LangParser::DoStmtContext *ctx) = 0;

  virtual void enterBreakStmt(LangParser::BreakStmtContext *ctx) = 0;
  virtual void exitBreakStmt(LangParser::BreakStmtContext *ctx) = 0;

  virtual void enterReturnStmt(LangParser::ReturnStmtContext *ctx) = 0;
  virtual void exitReturnStmt(LangParser::ReturnStmtContext *ctx) = 0;

  virtual void enterExpressionStmt(LangParser::ExpressionStmtContext *ctx) = 0;
  virtual void exitExpressionStmt(LangParser::ExpressionStmtContext *ctx) = 0;

  virtual void enterAdd(LangParser::AddContext *ctx) = 0;
  virtual void exitAdd(LangParser::AddContext *ctx) = 0;

  virtual void enterShift(LangParser::ShiftContext *ctx) = 0;
  virtual void exitShift(LangParser::ShiftContext *ctx) = 0;

  virtual void enterCall(LangParser::CallContext *ctx) = 0;
  virtual void exitCall(LangParser::CallContext *ctx) = 0;

  virtual void enterBitOr(LangParser::BitOrContext *ctx) = 0;
  virtual void exitBitOr(LangParser::BitOrContext *ctx) = 0;

  virtual void enterLogOr(LangParser::LogOrContext *ctx) = 0;
  virtual void exitLogOr(LangParser::LogOrContext *ctx) = 0;

  virtual void enterIndex(LangParser::IndexContext *ctx) = 0;
  virtual void exitIndex(LangParser::IndexContext *ctx) = 0;

  virtual void enterUnary(LangParser::UnaryContext *ctx) = 0;
  virtual void exitUnary(LangParser::UnaryContext *ctx) = 0;

  virtual void enterLogAnd(LangParser::LogAndContext *ctx) = 0;
  virtual void exitLogAnd(LangParser::LogAndContext *ctx) = 0;

  virtual void enterRelation(LangParser::RelationContext *ctx) = 0;
  virtual void exitRelation(LangParser::RelationContext *ctx) = 0;

  virtual void enterBitXor(LangParser::BitXorContext *ctx) = 0;
  virtual void exitBitXor(LangParser::BitXorContext *ctx) = 0;

  virtual void enterMult(LangParser::MultContext *ctx) = 0;
  virtual void exitMult(LangParser::MultContext *ctx) = 0;

  virtual void enterLit(LangParser::LitContext *ctx) = 0;
  virtual void exitLit(LangParser::LitContext *ctx) = 0;

  virtual void enterBitAnd(LangParser::BitAndContext *ctx) = 0;
  virtual void exitBitAnd(LangParser::BitAndContext *ctx) = 0;

  virtual void enterAssign(LangParser::AssignContext *ctx) = 0;
  virtual void exitAssign(LangParser::AssignContext *ctx) = 0;

  virtual void enterId(LangParser::IdContext *ctx) = 0;
  virtual void exitId(LangParser::IdContext *ctx) = 0;

  virtual void enterEquality(LangParser::EqualityContext *ctx) = 0;
  virtual void exitEquality(LangParser::EqualityContext *ctx) = 0;

  virtual void enterParen(LangParser::ParenContext *ctx) = 0;
  virtual void exitParen(LangParser::ParenContext *ctx) = 0;

  virtual void enterIndexExpr(LangParser::IndexExprContext *ctx) = 0;
  virtual void exitIndexExpr(LangParser::IndexExprContext *ctx) = 0;

  virtual void enterCallExpr(LangParser::CallExprContext *ctx) = 0;
  virtual void exitCallExpr(LangParser::CallExprContext *ctx) = 0;

  virtual void enterPlaceExpr(LangParser::PlaceExprContext *ctx) = 0;
  virtual void exitPlaceExpr(LangParser::PlaceExprContext *ctx) = 0;

  virtual void enterUnOp(LangParser::UnOpContext *ctx) = 0;
  virtual void exitUnOp(LangParser::UnOpContext *ctx) = 0;

  virtual void enterLiteral(LangParser::LiteralContext *ctx) = 0;
  virtual void exitLiteral(LangParser::LiteralContext *ctx) = 0;

  virtual void enterExprList(LangParser::ExprListContext *ctx) = 0;
  virtual void exitExprList(LangParser::ExprListContext *ctx) = 0;


};

