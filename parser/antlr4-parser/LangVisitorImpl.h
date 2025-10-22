#pragma once
#include "LangBaseVisitor.h"
class LangVisitorImpl :
    public LangBaseVisitor
{
public:
    LangVisitorImpl();
    ~LangVisitorImpl() override;

    virtual std::any visitSource(LangParser::SourceContext* context) override;

    virtual std::any visitSourceItem(LangParser::SourceItemContext* context) override;

    virtual std::any visitFuncDef(LangParser::FuncDefContext* context) override;

    virtual std::any visitFuncSignature(LangParser::FuncSignatureContext* context) override;

    virtual std::any visitArgDefList(LangParser::ArgDefListContext* context) override;

    virtual std::any visitArgDef(LangParser::ArgDefContext* context) override;

    virtual std::any visitTypeRef(LangParser::TypeRefContext* context) override;

    virtual std::any visitBuiltinType(LangParser::BuiltinTypeContext* context) override;

    virtual std::any visitCustomType(LangParser::CustomTypeContext* context) override;

    virtual std::any visitArrayType(LangParser::ArrayTypeContext* context) override;

    virtual std::any visitBody(LangParser::BodyContext* context) override;

    virtual std::any visitIdentifierList(LangParser::IdentifierListContext* context) override;

    virtual std::any visitStatement(LangParser::StatementContext* context) override;

    virtual std::any visitIfStmt(LangParser::IfStmtContext* context) override;

    virtual std::any visitBlockStmt(LangParser::BlockStmtContext* context) override;

    virtual std::any visitWhileStmt(LangParser::WhileStmtContext* context) override;

    virtual std::any visitDoStmt(LangParser::DoStmtContext* context) override;

    virtual std::any visitBreakStmt(LangParser::BreakStmtContext* context) override;

    virtual std::any visitReturnStmt(LangParser::ReturnStmtContext* context) override;

    virtual std::any visitExpressionStmt(LangParser::ExpressionStmtContext* context) override;

    virtual std::any visitAdd(LangParser::AddContext* context) override;

    virtual std::any visitShift(LangParser::ShiftContext* context) override;

    virtual std::any visitCall(LangParser::CallContext* context) override;

    virtual std::any visitBitOr(LangParser::BitOrContext* context) override;

    virtual std::any visitLogOr(LangParser::LogOrContext* context) override;

    virtual std::any visitIndex(LangParser::IndexContext* context) override;

    virtual std::any visitUnary(LangParser::UnaryContext* context) override;

    virtual std::any visitLogAnd(LangParser::LogAndContext* context) override;

    virtual std::any visitRelation(LangParser::RelationContext* context) override;

    virtual std::any visitBitXor(LangParser::BitXorContext* context) override;

    virtual std::any visitMult(LangParser::MultContext* context) override;

    virtual std::any visitLit(LangParser::LitContext* context) override;

    virtual std::any visitBitAnd(LangParser::BitAndContext* context) override;

    virtual std::any visitAssign(LangParser::AssignContext* context) override;

    virtual std::any visitId(LangParser::IdContext* context) override;

    virtual std::any visitEquality(LangParser::EqualityContext* context) override;

    virtual std::any visitParen(LangParser::ParenContext* context) override;

    virtual std::any visitIndexExpr(LangParser::IndexExprContext* context) override;

    virtual std::any visitCallExpr(LangParser::CallExprContext* context) override;

    virtual std::any visitPlaceExpr(LangParser::PlaceExprContext* context) override;

    virtual std::any visitUnOp(LangParser::UnOpContext* context) override;

    virtual std::any visitLiteral(LangParser::LiteralContext* context) override;

    virtual std::any visitExprList(LangParser::ExprListContext* context) override;
};

