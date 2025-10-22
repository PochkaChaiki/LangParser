#pragma once
#include "antlr4-runtime.h"


using namespace antlr4;

class LangErrorListener : public BaseErrorListener {
public:
	LangErrorListener() = default;
	~LangErrorListener() = default;
	std::vector < std::string > errors;

	void syntaxError(Recognizer* recognizer, Token* offendingSymbol, size_t line, size_t charPositionInLine, const std::string& msg, std::exception_ptr e) override;
};