
// Generated from Lang.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"




class  LangLexer : public antlr4::Lexer {
public:
  enum {
    KW_METHOD = 1, KW_VAR = 2, KW_BEGIN = 3, KW_END = 4, KW_IF = 5, KW_THEN = 6, 
    KW_ELSE = 7, KW_WHILE = 8, KW_DO = 9, KW_REPEAT = 10, KW_UNTIL = 11, 
    KW_BREAK = 12, KW_TRUE = 13, KW_FALSE = 14, KW_ARRAY = 15, KW_OF = 16, 
    KW_RETURN = 17, KW_BOOL = 18, KW_BYTE = 19, KW_INT = 20, KW_UINT = 21, 
    KW_LONG = 22, KW_ULONG = 23, KW_CHAR = 24, KW_STRING = 25, ASSIGN = 26, 
    NOTEQUAL = 27, LE = 28, GE = 29, LT = 30, GT = 31, EQUAL = 32, PLUS = 33, 
    MINUS = 34, STAR = 35, SLASH = 36, PERCENT = 37, LPAREN = 38, RPAREN = 39, 
    LBRACK = 40, RBRACK = 41, SEMI = 42, COMMA = 43, COLON = 44, LOGAND = 45, 
    LOGOR = 46, LOGNOT = 47, BITAND = 48, BITOR = 49, BITXOR = 50, LSHIFT = 51, 
    RSHIFT = 52, BITNOT = 53, IDENTIFIER = 54, STR = 55, CHAR = 56, HEX = 57, 
    BITS = 58, DEC = 59, BOOL = 60, WS = 61, LINE_COMMENT = 62, BLOCK_COMMENT = 63
  };

  explicit LangLexer(antlr4::CharStream *input);

  ~LangLexer() override;


  std::string getGrammarFileName() const override;

  const std::vector<std::string>& getRuleNames() const override;

  const std::vector<std::string>& getChannelNames() const override;

  const std::vector<std::string>& getModeNames() const override;

  const antlr4::dfa::Vocabulary& getVocabulary() const override;

  antlr4::atn::SerializedATNView getSerializedATN() const override;

  const antlr4::atn::ATN& getATN() const override;

  // By default the static state used to implement the lexer is lazily initialized during the first
  // call to the constructor. You can call this function if you wish to initialize the static state
  // ahead of time.
  static void initialize();

private:

  // Individual action functions triggered by action() above.

  // Individual semantic predicate functions triggered by sempred() above.

};

