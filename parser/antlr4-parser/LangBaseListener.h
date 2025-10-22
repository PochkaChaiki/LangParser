
// Generated from Lang.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"
#include "LangListener.h"


/**
 * This class provides an empty implementation of LangListener,
 * which can be extended to create a listener which only needs to handle a subset
 * of the available methods.
 */
class  LangBaseListener : public LangListener {
public:

  virtual void enterSource(LangParser::SourceContext * /*ctx*/) override { }
  virtual void exitSource(LangParser::SourceContext * /*ctx*/) override { }

  virtual void enterSourceItem(LangParser::SourceItemContext * /*ctx*/) override { }
  virtual void exitSourceItem(LangParser::SourceItemContext * /*ctx*/) override { }

  virtual void enterFuncDef(LangParser::FuncDefContext * /*ctx*/) override { }
  virtual void exitFuncDef(LangParser::FuncDefContext * /*ctx*/) override { }

  virtual void enterFuncSignature(LangParser::FuncSignatureContext * /*ctx*/) override { }
  virtual void exitFuncSignature(LangParser::FuncSignatureContext * /*ctx*/) override { }

  virtual void enterArgDefList(LangParser::ArgDefListContext * /*ctx*/) override { }
  virtual void exitArgDefList(LangParser::ArgDefListContext * /*ctx*/) override { }

  virtual void enterArgDef(LangParser::ArgDefContext * /*ctx*/) override { }
  virtual void exitArgDef(LangParser::ArgDefContext * /*ctx*/) override { }

  virtual void enterTypeRef(LangParser::TypeRefContext * /*ctx*/) override { }
  virtual void exitTypeRef(LangParser::TypeRefContext * /*ctx*/) override { }

  virtual void enterBuiltinType(LangParser::BuiltinTypeContext * /*ctx*/) override { }
  virtual void exitBuiltinType(LangParser::BuiltinTypeContext * /*ctx*/) override { }

  virtual void enterCustomType(LangParser::CustomTypeContext * /*ctx*/) override { }
  virtual void exitCustomType(LangParser::CustomTypeContext * /*ctx*/) override { }

  virtual void enterArrayType(LangParser::ArrayTypeContext * /*ctx*/) override { }
  virtual void exitArrayType(LangParser::ArrayTypeContext * /*ctx*/) override { }

  virtual void enterBody(LangParser::BodyContext * /*ctx*/) override { }
  virtual void exitBody(LangParser::BodyContext * /*ctx*/) override { }

  virtual void enterIdentifierList(LangParser::IdentifierListContext * /*ctx*/) override { }
  virtual void exitIdentifierList(LangParser::IdentifierListContext * /*ctx*/) override { }

  virtual void enterStatement(LangParser::StatementContext * /*ctx*/) override { }
  virtual void exitStatement(LangParser::StatementContext * /*ctx*/) override { }

  virtual void enterIfStmt(LangParser::IfStmtContext * /*ctx*/) override { }
  virtual void exitIfStmt(LangParser::IfStmtContext * /*ctx*/) override { }

  virtual void enterBlockStmt(LangParser::BlockStmtContext * /*ctx*/) override { }
  virtual void exitBlockStmt(LangParser::BlockStmtContext * /*ctx*/) override { }

  virtual void enterWhileStmt(LangParser::WhileStmtContext * /*ctx*/) override { }
  virtual void exitWhileStmt(LangParser::WhileStmtContext * /*ctx*/) override { }

  virtual void enterDoStmt(LangParser::DoStmtContext * /*ctx*/) override { }
  virtual void exitDoStmt(LangParser::DoStmtContext * /*ctx*/) override { }

  virtual void enterBreakStmt(LangParser::BreakStmtContext * /*ctx*/) override { }
  virtual void exitBreakStmt(LangParser::BreakStmtContext * /*ctx*/) override { }

  virtual void enterReturnStmt(LangParser::ReturnStmtContext * /*ctx*/) override { }
  virtual void exitReturnStmt(LangParser::ReturnStmtContext * /*ctx*/) override { }

  virtual void enterExpressionStmt(LangParser::ExpressionStmtContext * /*ctx*/) override { }
  virtual void exitExpressionStmt(LangParser::ExpressionStmtContext * /*ctx*/) override { }

  virtual void enterAdd(LangParser::AddContext * /*ctx*/) override { }
  virtual void exitAdd(LangParser::AddContext * /*ctx*/) override { }

  virtual void enterShift(LangParser::ShiftContext * /*ctx*/) override { }
  virtual void exitShift(LangParser::ShiftContext * /*ctx*/) override { }

  virtual void enterCall(LangParser::CallContext * /*ctx*/) override { }
  virtual void exitCall(LangParser::CallContext * /*ctx*/) override { }

  virtual void enterBitOr(LangParser::BitOrContext * /*ctx*/) override { }
  virtual void exitBitOr(LangParser::BitOrContext * /*ctx*/) override { }

  virtual void enterLogOr(LangParser::LogOrContext * /*ctx*/) override { }
  virtual void exitLogOr(LangParser::LogOrContext * /*ctx*/) override { }

  virtual void enterIndex(LangParser::IndexContext * /*ctx*/) override { }
  virtual void exitIndex(LangParser::IndexContext * /*ctx*/) override { }

  virtual void enterUnary(LangParser::UnaryContext * /*ctx*/) override { }
  virtual void exitUnary(LangParser::UnaryContext * /*ctx*/) override { }

  virtual void enterLogAnd(LangParser::LogAndContext * /*ctx*/) override { }
  virtual void exitLogAnd(LangParser::LogAndContext * /*ctx*/) override { }

  virtual void enterRelation(LangParser::RelationContext * /*ctx*/) override { }
  virtual void exitRelation(LangParser::RelationContext * /*ctx*/) override { }

  virtual void enterBitXor(LangParser::BitXorContext * /*ctx*/) override { }
  virtual void exitBitXor(LangParser::BitXorContext * /*ctx*/) override { }

  virtual void enterMult(LangParser::MultContext * /*ctx*/) override { }
  virtual void exitMult(LangParser::MultContext * /*ctx*/) override { }

  virtual void enterLit(LangParser::LitContext * /*ctx*/) override { }
  virtual void exitLit(LangParser::LitContext * /*ctx*/) override { }

  virtual void enterBitAnd(LangParser::BitAndContext * /*ctx*/) override { }
  virtual void exitBitAnd(LangParser::BitAndContext * /*ctx*/) override { }

  virtual void enterAssign(LangParser::AssignContext * /*ctx*/) override { }
  virtual void exitAssign(LangParser::AssignContext * /*ctx*/) override { }

  virtual void enterId(LangParser::IdContext * /*ctx*/) override { }
  virtual void exitId(LangParser::IdContext * /*ctx*/) override { }

  virtual void enterEquality(LangParser::EqualityContext * /*ctx*/) override { }
  virtual void exitEquality(LangParser::EqualityContext * /*ctx*/) override { }

  virtual void enterParen(LangParser::ParenContext * /*ctx*/) override { }
  virtual void exitParen(LangParser::ParenContext * /*ctx*/) override { }

  virtual void enterIndexExpr(LangParser::IndexExprContext * /*ctx*/) override { }
  virtual void exitIndexExpr(LangParser::IndexExprContext * /*ctx*/) override { }

  virtual void enterCallExpr(LangParser::CallExprContext * /*ctx*/) override { }
  virtual void exitCallExpr(LangParser::CallExprContext * /*ctx*/) override { }

  virtual void enterPlaceExpr(LangParser::PlaceExprContext * /*ctx*/) override { }
  virtual void exitPlaceExpr(LangParser::PlaceExprContext * /*ctx*/) override { }

  virtual void enterUnOp(LangParser::UnOpContext * /*ctx*/) override { }
  virtual void exitUnOp(LangParser::UnOpContext * /*ctx*/) override { }

  virtual void enterLiteral(LangParser::LiteralContext * /*ctx*/) override { }
  virtual void exitLiteral(LangParser::LiteralContext * /*ctx*/) override { }

  virtual void enterExprList(LangParser::ExprListContext * /*ctx*/) override { }
  virtual void exitExprList(LangParser::ExprListContext * /*ctx*/) override { }


  virtual void enterEveryRule(antlr4::ParserRuleContext * /*ctx*/) override { }
  virtual void exitEveryRule(antlr4::ParserRuleContext * /*ctx*/) override { }
  virtual void visitTerminal(antlr4::tree::TerminalNode * /*node*/) override { }
  virtual void visitErrorNode(antlr4::tree::ErrorNode * /*node*/) override { }

};

