#include "LangErrorListener.h"

void LangErrorListener::syntaxError(Recognizer* recognizer, Token* offendingSymbol, size_t line, size_t charPositionInLine, const std::string& msg, std::exception_ptr e)
{
    std::string fullMsg = "line " + std::to_string(line) +
        ":" + std::to_string(charPositionInLine) +
        " " + msg;
    errors.push_back(fullMsg);
}
