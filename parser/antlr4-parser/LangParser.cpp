
// Generated from Lang.g4 by ANTLR 4.13.2


#include "LangListener.h"
#include "LangVisitor.h"

#include "LangParser.h"


using namespace antlrcpp;

using namespace antlr4;

namespace {

struct LangParserStaticData final {
  LangParserStaticData(std::vector<std::string> ruleNames,
                        std::vector<std::string> literalNames,
                        std::vector<std::string> symbolicNames)
      : ruleNames(std::move(ruleNames)), literalNames(std::move(literalNames)),
        symbolicNames(std::move(symbolicNames)),
        vocabulary(this->literalNames, this->symbolicNames) {}

  LangParserStaticData(const LangParserStaticData&) = delete;
  LangParserStaticData(LangParserStaticData&&) = delete;
  LangParserStaticData& operator=(const LangParserStaticData&) = delete;
  LangParserStaticData& operator=(LangParserStaticData&&) = delete;

  std::vector<antlr4::dfa::DFA> decisionToDFA;
  antlr4::atn::PredictionContextCache sharedContextCache;
  const std::vector<std::string> ruleNames;
  const std::vector<std::string> literalNames;
  const std::vector<std::string> symbolicNames;
  const antlr4::dfa::Vocabulary vocabulary;
  antlr4::atn::SerializedATNView serializedATN;
  std::unique_ptr<antlr4::atn::ATN> atn;
};

::antlr4::internal::OnceFlag langParserOnceFlag;
#if ANTLR4_USE_THREAD_LOCAL_CACHE
static thread_local
#endif
std::unique_ptr<LangParserStaticData> langParserStaticData = nullptr;

void langParserInitialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  if (langParserStaticData != nullptr) {
    return;
  }
#else
  assert(langParserStaticData == nullptr);
#endif
  auto staticData = std::make_unique<LangParserStaticData>(
    std::vector<std::string>{
      "source", "sourceItem", "funcDef", "funcSignature", "argDefList", 
      "argDef", "typeRef", "builtinType", "customType", "arrayType", "body", 
      "identifierList", "statement", "ifStmt", "blockStmt", "whileStmt", 
      "doStmt", "breakStmt", "returnStmt", "expressionStmt", "expr", "indexExpr", 
      "callExpr", "placeExpr", "unOp", "literal", "exprList"
    },
    std::vector<std::string>{
      "", "'method'", "'var'", "'begin'", "'end'", "'if'", "'then'", "'else'", 
      "'while'", "'do'", "'repeat'", "'until'", "'break'", "'true'", "'false'", 
      "'array'", "'of'", "'return'", "'bool'", "'byte'", "'int'", "'uint'", 
      "'long'", "'ulong'", "'char'", "'string'", "':='", "'!='", "'<='", 
      "'>='", "'<'", "'>'", "'=='", "'+'", "'-'", "'*'", "'/'", "'%'", "'('", 
      "')'", "'['", "']'", "';'", "','", "':'", "'&&'", "'||'", "'!'", "'&'", 
      "'|'", "'^'", "'<<'", "'>>'", "'~'"
    },
    std::vector<std::string>{
      "", "KW_METHOD", "KW_VAR", "KW_BEGIN", "KW_END", "KW_IF", "KW_THEN", 
      "KW_ELSE", "KW_WHILE", "KW_DO", "KW_REPEAT", "KW_UNTIL", "KW_BREAK", 
      "KW_TRUE", "KW_FALSE", "KW_ARRAY", "KW_OF", "KW_RETURN", "KW_BOOL", 
      "KW_BYTE", "KW_INT", "KW_UINT", "KW_LONG", "KW_ULONG", "KW_CHAR", 
      "KW_STRING", "ASSIGN", "NOTEQUAL", "LE", "GE", "LT", "GT", "EQUAL", 
      "PLUS", "MINUS", "STAR", "SLASH", "PERCENT", "LPAREN", "RPAREN", "LBRACK", 
      "RBRACK", "SEMI", "COMMA", "COLON", "LOGAND", "LOGOR", "LOGNOT", "BITAND", 
      "BITOR", "BITXOR", "LSHIFT", "RSHIFT", "BITNOT", "IDENTIFIER", "STR", 
      "CHAR", "HEX", "BITS", "DEC", "BOOL", "WS", "LINE_COMMENT", "BLOCK_COMMENT"
    }
  );
  static const int32_t serializedATNSegment[] = {
  	4,1,63,291,2,0,7,0,2,1,7,1,2,2,7,2,2,3,7,3,2,4,7,4,2,5,7,5,2,6,7,6,2,
  	7,7,7,2,8,7,8,2,9,7,9,2,10,7,10,2,11,7,11,2,12,7,12,2,13,7,13,2,14,7,
  	14,2,15,7,15,2,16,7,16,2,17,7,17,2,18,7,18,2,19,7,19,2,20,7,20,2,21,7,
  	21,2,22,7,22,2,23,7,23,2,24,7,24,2,25,7,25,2,26,7,26,1,0,5,0,56,8,0,10,
  	0,12,0,59,9,0,1,1,1,1,1,2,1,2,1,2,1,2,3,2,67,8,2,1,3,1,3,1,3,1,3,1,3,
  	1,3,3,3,75,8,3,1,4,1,4,1,4,5,4,80,8,4,10,4,12,4,83,9,4,3,4,85,8,4,1,5,
  	1,5,1,5,3,5,90,8,5,1,6,1,6,1,6,3,6,95,8,6,1,7,1,7,1,8,1,8,1,9,1,9,1,9,
  	5,9,104,8,9,10,9,12,9,107,9,9,1,9,1,9,1,9,1,9,1,10,1,10,1,10,1,10,3,10,
  	117,8,10,1,10,1,10,5,10,121,8,10,10,10,12,10,124,9,10,3,10,126,8,10,1,
  	10,1,10,1,11,1,11,1,11,5,11,133,8,11,10,11,12,11,136,9,11,3,11,138,8,
  	11,1,12,1,12,1,12,1,12,1,12,1,12,1,12,3,12,147,8,12,1,13,1,13,1,13,1,
  	13,1,13,1,13,3,13,155,8,13,1,14,1,14,5,14,159,8,14,10,14,12,14,162,9,
  	14,1,14,1,14,1,14,1,15,1,15,1,15,1,15,1,15,1,16,1,16,1,16,1,16,1,16,1,
  	16,1,17,1,17,1,17,1,18,1,18,1,18,1,18,1,19,1,19,1,19,1,20,1,20,1,20,1,
  	20,1,20,1,20,1,20,1,20,1,20,1,20,1,20,1,20,1,20,1,20,1,20,1,20,3,20,204,
  	8,20,1,20,1,20,1,20,1,20,1,20,1,20,1,20,1,20,1,20,1,20,1,20,1,20,1,20,
  	1,20,1,20,1,20,1,20,1,20,1,20,1,20,1,20,1,20,1,20,1,20,1,20,1,20,1,20,
  	1,20,1,20,1,20,5,20,236,8,20,10,20,12,20,239,9,20,1,21,1,21,1,21,1,21,
  	1,21,1,21,1,21,1,21,5,21,249,8,21,10,21,12,21,252,9,21,1,22,1,22,1,22,
  	1,22,1,22,1,23,1,23,1,23,1,23,1,23,1,23,3,23,265,8,23,1,23,1,23,1,23,
  	1,23,1,23,5,23,272,8,23,10,23,12,23,275,9,23,1,24,1,24,1,25,1,25,1,26,
  	1,26,1,26,5,26,284,8,26,10,26,12,26,287,9,26,3,26,289,8,26,1,26,0,3,40,
  	42,46,27,0,2,4,6,8,10,12,14,16,18,20,22,24,26,28,30,32,34,36,38,40,42,
  	44,46,48,50,52,0,10,1,0,18,25,2,0,8,8,11,11,1,0,35,37,1,0,33,34,1,0,51,
  	52,1,0,28,31,2,0,27,27,32,32,1,0,54,55,3,0,33,34,47,47,53,53,2,0,13,14,
  	55,59,306,0,57,1,0,0,0,2,60,1,0,0,0,4,62,1,0,0,0,6,68,1,0,0,0,8,84,1,
  	0,0,0,10,86,1,0,0,0,12,94,1,0,0,0,14,96,1,0,0,0,16,98,1,0,0,0,18,100,
  	1,0,0,0,20,125,1,0,0,0,22,137,1,0,0,0,24,146,1,0,0,0,26,148,1,0,0,0,28,
  	156,1,0,0,0,30,166,1,0,0,0,32,171,1,0,0,0,34,177,1,0,0,0,36,180,1,0,0,
  	0,38,184,1,0,0,0,40,203,1,0,0,0,42,240,1,0,0,0,44,253,1,0,0,0,46,264,
  	1,0,0,0,48,276,1,0,0,0,50,278,1,0,0,0,52,288,1,0,0,0,54,56,3,2,1,0,55,
  	54,1,0,0,0,56,59,1,0,0,0,57,55,1,0,0,0,57,58,1,0,0,0,58,1,1,0,0,0,59,
  	57,1,0,0,0,60,61,3,4,2,0,61,3,1,0,0,0,62,63,5,1,0,0,63,66,3,6,3,0,64,
  	67,3,20,10,0,65,67,5,42,0,0,66,64,1,0,0,0,66,65,1,0,0,0,67,5,1,0,0,0,
  	68,69,5,54,0,0,69,70,5,38,0,0,70,71,3,8,4,0,71,74,5,39,0,0,72,73,5,44,
  	0,0,73,75,3,12,6,0,74,72,1,0,0,0,74,75,1,0,0,0,75,7,1,0,0,0,76,81,3,10,
  	5,0,77,78,5,43,0,0,78,80,3,10,5,0,79,77,1,0,0,0,80,83,1,0,0,0,81,79,1,
  	0,0,0,81,82,1,0,0,0,82,85,1,0,0,0,83,81,1,0,0,0,84,76,1,0,0,0,84,85,1,
  	0,0,0,85,9,1,0,0,0,86,89,5,54,0,0,87,88,5,44,0,0,88,90,3,12,6,0,89,87,
  	1,0,0,0,89,90,1,0,0,0,90,11,1,0,0,0,91,95,3,14,7,0,92,95,3,16,8,0,93,
  	95,3,18,9,0,94,91,1,0,0,0,94,92,1,0,0,0,94,93,1,0,0,0,95,13,1,0,0,0,96,
  	97,7,0,0,0,97,15,1,0,0,0,98,99,5,54,0,0,99,17,1,0,0,0,100,101,5,15,0,
  	0,101,105,5,40,0,0,102,104,5,43,0,0,103,102,1,0,0,0,104,107,1,0,0,0,105,
  	103,1,0,0,0,105,106,1,0,0,0,106,108,1,0,0,0,107,105,1,0,0,0,108,109,5,
  	41,0,0,109,110,5,16,0,0,110,111,3,12,6,0,111,19,1,0,0,0,112,122,5,2,0,
  	0,113,116,3,22,11,0,114,115,5,44,0,0,115,117,3,12,6,0,116,114,1,0,0,0,
  	116,117,1,0,0,0,117,118,1,0,0,0,118,119,5,42,0,0,119,121,1,0,0,0,120,
  	113,1,0,0,0,121,124,1,0,0,0,122,120,1,0,0,0,122,123,1,0,0,0,123,126,1,
  	0,0,0,124,122,1,0,0,0,125,112,1,0,0,0,125,126,1,0,0,0,126,127,1,0,0,0,
  	127,128,3,28,14,0,128,21,1,0,0,0,129,134,5,54,0,0,130,131,5,43,0,0,131,
  	133,5,54,0,0,132,130,1,0,0,0,133,136,1,0,0,0,134,132,1,0,0,0,134,135,
  	1,0,0,0,135,138,1,0,0,0,136,134,1,0,0,0,137,129,1,0,0,0,137,138,1,0,0,
  	0,138,23,1,0,0,0,139,147,3,26,13,0,140,147,3,28,14,0,141,147,3,30,15,
  	0,142,147,3,32,16,0,143,147,3,34,17,0,144,147,3,36,18,0,145,147,3,38,
  	19,0,146,139,1,0,0,0,146,140,1,0,0,0,146,141,1,0,0,0,146,142,1,0,0,0,
  	146,143,1,0,0,0,146,144,1,0,0,0,146,145,1,0,0,0,147,25,1,0,0,0,148,149,
  	5,5,0,0,149,150,3,40,20,0,150,151,5,6,0,0,151,154,3,24,12,0,152,153,5,
  	7,0,0,153,155,3,24,12,0,154,152,1,0,0,0,154,155,1,0,0,0,155,27,1,0,0,
  	0,156,160,5,3,0,0,157,159,3,24,12,0,158,157,1,0,0,0,159,162,1,0,0,0,160,
  	158,1,0,0,0,160,161,1,0,0,0,161,163,1,0,0,0,162,160,1,0,0,0,163,164,5,
  	4,0,0,164,165,5,42,0,0,165,29,1,0,0,0,166,167,5,8,0,0,167,168,3,40,20,
  	0,168,169,5,9,0,0,169,170,3,24,12,0,170,31,1,0,0,0,171,172,5,10,0,0,172,
  	173,3,24,12,0,173,174,7,1,0,0,174,175,3,40,20,0,175,176,5,42,0,0,176,
  	33,1,0,0,0,177,178,5,12,0,0,178,179,5,42,0,0,179,35,1,0,0,0,180,181,5,
  	17,0,0,181,182,3,40,20,0,182,183,5,42,0,0,183,37,1,0,0,0,184,185,3,40,
  	20,0,185,186,5,42,0,0,186,39,1,0,0,0,187,188,6,20,-1,0,188,204,5,54,0,
  	0,189,204,3,50,25,0,190,191,5,38,0,0,191,192,3,40,20,0,192,193,5,39,0,
  	0,193,204,1,0,0,0,194,204,3,44,22,0,195,204,3,42,21,0,196,197,3,48,24,
  	0,197,198,3,40,20,12,198,204,1,0,0,0,199,200,3,46,23,0,200,201,5,26,0,
  	0,201,202,3,40,20,1,202,204,1,0,0,0,203,187,1,0,0,0,203,189,1,0,0,0,203,
  	190,1,0,0,0,203,194,1,0,0,0,203,195,1,0,0,0,203,196,1,0,0,0,203,199,1,
  	0,0,0,204,237,1,0,0,0,205,206,10,11,0,0,206,207,7,2,0,0,207,236,3,40,
  	20,12,208,209,10,10,0,0,209,210,7,3,0,0,210,236,3,40,20,11,211,212,10,
  	9,0,0,212,213,7,4,0,0,213,236,3,40,20,10,214,215,10,8,0,0,215,216,7,5,
  	0,0,216,236,3,40,20,9,217,218,10,7,0,0,218,219,7,6,0,0,219,236,3,40,20,
  	8,220,221,10,6,0,0,221,222,5,48,0,0,222,236,3,40,20,7,223,224,10,5,0,
  	0,224,225,5,50,0,0,225,236,3,40,20,6,226,227,10,4,0,0,227,228,5,49,0,
  	0,228,236,3,40,20,5,229,230,10,3,0,0,230,231,5,45,0,0,231,236,3,40,20,
  	4,232,233,10,2,0,0,233,234,5,46,0,0,234,236,3,40,20,3,235,205,1,0,0,0,
  	235,208,1,0,0,0,235,211,1,0,0,0,235,214,1,0,0,0,235,217,1,0,0,0,235,220,
  	1,0,0,0,235,223,1,0,0,0,235,226,1,0,0,0,235,229,1,0,0,0,235,232,1,0,0,
  	0,236,239,1,0,0,0,237,235,1,0,0,0,237,238,1,0,0,0,238,41,1,0,0,0,239,
  	237,1,0,0,0,240,241,6,21,-1,0,241,242,7,7,0,0,242,250,1,0,0,0,243,244,
  	10,2,0,0,244,245,5,40,0,0,245,246,3,52,26,0,246,247,5,41,0,0,247,249,
  	1,0,0,0,248,243,1,0,0,0,249,252,1,0,0,0,250,248,1,0,0,0,250,251,1,0,0,
  	0,251,43,1,0,0,0,252,250,1,0,0,0,253,254,5,54,0,0,254,255,5,38,0,0,255,
  	256,3,52,26,0,256,257,5,39,0,0,257,45,1,0,0,0,258,259,6,23,-1,0,259,260,
  	5,38,0,0,260,261,3,46,23,0,261,262,5,39,0,0,262,265,1,0,0,0,263,265,5,
  	54,0,0,264,258,1,0,0,0,264,263,1,0,0,0,265,273,1,0,0,0,266,267,10,3,0,
  	0,267,268,5,40,0,0,268,269,3,52,26,0,269,270,5,41,0,0,270,272,1,0,0,0,
  	271,266,1,0,0,0,272,275,1,0,0,0,273,271,1,0,0,0,273,274,1,0,0,0,274,47,
  	1,0,0,0,275,273,1,0,0,0,276,277,7,8,0,0,277,49,1,0,0,0,278,279,7,9,0,
  	0,279,51,1,0,0,0,280,285,3,40,20,0,281,282,5,43,0,0,282,284,3,40,20,0,
  	283,281,1,0,0,0,284,287,1,0,0,0,285,283,1,0,0,0,285,286,1,0,0,0,286,289,
  	1,0,0,0,287,285,1,0,0,0,288,280,1,0,0,0,288,289,1,0,0,0,289,53,1,0,0,
  	0,24,57,66,74,81,84,89,94,105,116,122,125,134,137,146,154,160,203,235,
  	237,250,264,273,285,288
  };
  staticData->serializedATN = antlr4::atn::SerializedATNView(serializedATNSegment, sizeof(serializedATNSegment) / sizeof(serializedATNSegment[0]));

  antlr4::atn::ATNDeserializer deserializer;
  staticData->atn = deserializer.deserialize(staticData->serializedATN);

  const size_t count = staticData->atn->getNumberOfDecisions();
  staticData->decisionToDFA.reserve(count);
  for (size_t i = 0; i < count; i++) { 
    staticData->decisionToDFA.emplace_back(staticData->atn->getDecisionState(i), i);
  }
  langParserStaticData = std::move(staticData);
}

}

LangParser::LangParser(TokenStream *input) : LangParser(input, antlr4::atn::ParserATNSimulatorOptions()) {}

LangParser::LangParser(TokenStream *input, const antlr4::atn::ParserATNSimulatorOptions &options) : Parser(input) {
  LangParser::initialize();
  _interpreter = new atn::ParserATNSimulator(this, *langParserStaticData->atn, langParserStaticData->decisionToDFA, langParserStaticData->sharedContextCache, options);
}

LangParser::~LangParser() {
  delete _interpreter;
}

const atn::ATN& LangParser::getATN() const {
  return *langParserStaticData->atn;
}

std::string LangParser::getGrammarFileName() const {
  return "Lang.g4";
}

const std::vector<std::string>& LangParser::getRuleNames() const {
  return langParserStaticData->ruleNames;
}

const dfa::Vocabulary& LangParser::getVocabulary() const {
  return langParserStaticData->vocabulary;
}

antlr4::atn::SerializedATNView LangParser::getSerializedATN() const {
  return langParserStaticData->serializedATN;
}


//----------------- SourceContext ------------------------------------------------------------------

LangParser::SourceContext::SourceContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<LangParser::SourceItemContext *> LangParser::SourceContext::sourceItem() {
  return getRuleContexts<LangParser::SourceItemContext>();
}

LangParser::SourceItemContext* LangParser::SourceContext::sourceItem(size_t i) {
  return getRuleContext<LangParser::SourceItemContext>(i);
}


size_t LangParser::SourceContext::getRuleIndex() const {
  return LangParser::RuleSource;
}

void LangParser::SourceContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterSource(this);
}

void LangParser::SourceContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitSource(this);
}


std::any LangParser::SourceContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<LangVisitor*>(visitor))
    return parserVisitor->visitSource(this);
  else
    return visitor->visitChildren(this);
}

LangParser::SourceContext* LangParser::source() {
  SourceContext *_localctx = _tracker.createInstance<SourceContext>(_ctx, getState());
  enterRule(_localctx, 0, LangParser::RuleSource);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(57);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == LangParser::KW_METHOD) {
      setState(54);
      sourceItem();
      setState(59);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- SourceItemContext ------------------------------------------------------------------

LangParser::SourceItemContext::SourceItemContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

LangParser::FuncDefContext* LangParser::SourceItemContext::funcDef() {
  return getRuleContext<LangParser::FuncDefContext>(0);
}


size_t LangParser::SourceItemContext::getRuleIndex() const {
  return LangParser::RuleSourceItem;
}

void LangParser::SourceItemContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterSourceItem(this);
}

void LangParser::SourceItemContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitSourceItem(this);
}


std::any LangParser::SourceItemContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<LangVisitor*>(visitor))
    return parserVisitor->visitSourceItem(this);
  else
    return visitor->visitChildren(this);
}

LangParser::SourceItemContext* LangParser::sourceItem() {
  SourceItemContext *_localctx = _tracker.createInstance<SourceItemContext>(_ctx, getState());
  enterRule(_localctx, 2, LangParser::RuleSourceItem);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(60);
    funcDef();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- FuncDefContext ------------------------------------------------------------------

LangParser::FuncDefContext::FuncDefContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* LangParser::FuncDefContext::KW_METHOD() {
  return getToken(LangParser::KW_METHOD, 0);
}

LangParser::FuncSignatureContext* LangParser::FuncDefContext::funcSignature() {
  return getRuleContext<LangParser::FuncSignatureContext>(0);
}

LangParser::BodyContext* LangParser::FuncDefContext::body() {
  return getRuleContext<LangParser::BodyContext>(0);
}

tree::TerminalNode* LangParser::FuncDefContext::SEMI() {
  return getToken(LangParser::SEMI, 0);
}


size_t LangParser::FuncDefContext::getRuleIndex() const {
  return LangParser::RuleFuncDef;
}

void LangParser::FuncDefContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterFuncDef(this);
}

void LangParser::FuncDefContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitFuncDef(this);
}


std::any LangParser::FuncDefContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<LangVisitor*>(visitor))
    return parserVisitor->visitFuncDef(this);
  else
    return visitor->visitChildren(this);
}

LangParser::FuncDefContext* LangParser::funcDef() {
  FuncDefContext *_localctx = _tracker.createInstance<FuncDefContext>(_ctx, getState());
  enterRule(_localctx, 4, LangParser::RuleFuncDef);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(62);
    match(LangParser::KW_METHOD);
    setState(63);
    funcSignature();
    setState(66);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case LangParser::KW_VAR:
      case LangParser::KW_BEGIN: {
        setState(64);
        body();
        break;
      }

      case LangParser::SEMI: {
        setState(65);
        match(LangParser::SEMI);
        break;
      }

    default:
      throw NoViableAltException(this);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- FuncSignatureContext ------------------------------------------------------------------

LangParser::FuncSignatureContext::FuncSignatureContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* LangParser::FuncSignatureContext::IDENTIFIER() {
  return getToken(LangParser::IDENTIFIER, 0);
}

tree::TerminalNode* LangParser::FuncSignatureContext::LPAREN() {
  return getToken(LangParser::LPAREN, 0);
}

LangParser::ArgDefListContext* LangParser::FuncSignatureContext::argDefList() {
  return getRuleContext<LangParser::ArgDefListContext>(0);
}

tree::TerminalNode* LangParser::FuncSignatureContext::RPAREN() {
  return getToken(LangParser::RPAREN, 0);
}

tree::TerminalNode* LangParser::FuncSignatureContext::COLON() {
  return getToken(LangParser::COLON, 0);
}

LangParser::TypeRefContext* LangParser::FuncSignatureContext::typeRef() {
  return getRuleContext<LangParser::TypeRefContext>(0);
}


size_t LangParser::FuncSignatureContext::getRuleIndex() const {
  return LangParser::RuleFuncSignature;
}

void LangParser::FuncSignatureContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterFuncSignature(this);
}

void LangParser::FuncSignatureContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitFuncSignature(this);
}


std::any LangParser::FuncSignatureContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<LangVisitor*>(visitor))
    return parserVisitor->visitFuncSignature(this);
  else
    return visitor->visitChildren(this);
}

LangParser::FuncSignatureContext* LangParser::funcSignature() {
  FuncSignatureContext *_localctx = _tracker.createInstance<FuncSignatureContext>(_ctx, getState());
  enterRule(_localctx, 6, LangParser::RuleFuncSignature);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(68);
    match(LangParser::IDENTIFIER);
    setState(69);
    match(LangParser::LPAREN);
    setState(70);
    argDefList();
    setState(71);
    match(LangParser::RPAREN);
    setState(74);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == LangParser::COLON) {
      setState(72);
      match(LangParser::COLON);
      setState(73);
      typeRef();
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ArgDefListContext ------------------------------------------------------------------

LangParser::ArgDefListContext::ArgDefListContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<LangParser::ArgDefContext *> LangParser::ArgDefListContext::argDef() {
  return getRuleContexts<LangParser::ArgDefContext>();
}

LangParser::ArgDefContext* LangParser::ArgDefListContext::argDef(size_t i) {
  return getRuleContext<LangParser::ArgDefContext>(i);
}

std::vector<tree::TerminalNode *> LangParser::ArgDefListContext::COMMA() {
  return getTokens(LangParser::COMMA);
}

tree::TerminalNode* LangParser::ArgDefListContext::COMMA(size_t i) {
  return getToken(LangParser::COMMA, i);
}


size_t LangParser::ArgDefListContext::getRuleIndex() const {
  return LangParser::RuleArgDefList;
}

void LangParser::ArgDefListContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterArgDefList(this);
}

void LangParser::ArgDefListContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitArgDefList(this);
}


std::any LangParser::ArgDefListContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<LangVisitor*>(visitor))
    return parserVisitor->visitArgDefList(this);
  else
    return visitor->visitChildren(this);
}

LangParser::ArgDefListContext* LangParser::argDefList() {
  ArgDefListContext *_localctx = _tracker.createInstance<ArgDefListContext>(_ctx, getState());
  enterRule(_localctx, 8, LangParser::RuleArgDefList);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(84);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == LangParser::IDENTIFIER) {
      setState(76);
      argDef();
      setState(81);
      _errHandler->sync(this);
      _la = _input->LA(1);
      while (_la == LangParser::COMMA) {
        setState(77);
        match(LangParser::COMMA);
        setState(78);
        argDef();
        setState(83);
        _errHandler->sync(this);
        _la = _input->LA(1);
      }
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ArgDefContext ------------------------------------------------------------------

LangParser::ArgDefContext::ArgDefContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* LangParser::ArgDefContext::IDENTIFIER() {
  return getToken(LangParser::IDENTIFIER, 0);
}

tree::TerminalNode* LangParser::ArgDefContext::COLON() {
  return getToken(LangParser::COLON, 0);
}

LangParser::TypeRefContext* LangParser::ArgDefContext::typeRef() {
  return getRuleContext<LangParser::TypeRefContext>(0);
}


size_t LangParser::ArgDefContext::getRuleIndex() const {
  return LangParser::RuleArgDef;
}

void LangParser::ArgDefContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterArgDef(this);
}

void LangParser::ArgDefContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitArgDef(this);
}


std::any LangParser::ArgDefContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<LangVisitor*>(visitor))
    return parserVisitor->visitArgDef(this);
  else
    return visitor->visitChildren(this);
}

LangParser::ArgDefContext* LangParser::argDef() {
  ArgDefContext *_localctx = _tracker.createInstance<ArgDefContext>(_ctx, getState());
  enterRule(_localctx, 10, LangParser::RuleArgDef);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(86);
    match(LangParser::IDENTIFIER);
    setState(89);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == LangParser::COLON) {
      setState(87);
      match(LangParser::COLON);
      setState(88);
      typeRef();
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- TypeRefContext ------------------------------------------------------------------

LangParser::TypeRefContext::TypeRefContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

LangParser::BuiltinTypeContext* LangParser::TypeRefContext::builtinType() {
  return getRuleContext<LangParser::BuiltinTypeContext>(0);
}

LangParser::CustomTypeContext* LangParser::TypeRefContext::customType() {
  return getRuleContext<LangParser::CustomTypeContext>(0);
}

LangParser::ArrayTypeContext* LangParser::TypeRefContext::arrayType() {
  return getRuleContext<LangParser::ArrayTypeContext>(0);
}


size_t LangParser::TypeRefContext::getRuleIndex() const {
  return LangParser::RuleTypeRef;
}

void LangParser::TypeRefContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterTypeRef(this);
}

void LangParser::TypeRefContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitTypeRef(this);
}


std::any LangParser::TypeRefContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<LangVisitor*>(visitor))
    return parserVisitor->visitTypeRef(this);
  else
    return visitor->visitChildren(this);
}

LangParser::TypeRefContext* LangParser::typeRef() {
  TypeRefContext *_localctx = _tracker.createInstance<TypeRefContext>(_ctx, getState());
  enterRule(_localctx, 12, LangParser::RuleTypeRef);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(94);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case LangParser::KW_BOOL:
      case LangParser::KW_BYTE:
      case LangParser::KW_INT:
      case LangParser::KW_UINT:
      case LangParser::KW_LONG:
      case LangParser::KW_ULONG:
      case LangParser::KW_CHAR:
      case LangParser::KW_STRING: {
        enterOuterAlt(_localctx, 1);
        setState(91);
        builtinType();
        break;
      }

      case LangParser::IDENTIFIER: {
        enterOuterAlt(_localctx, 2);
        setState(92);
        customType();
        break;
      }

      case LangParser::KW_ARRAY: {
        enterOuterAlt(_localctx, 3);
        setState(93);
        arrayType();
        break;
      }

    default:
      throw NoViableAltException(this);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- BuiltinTypeContext ------------------------------------------------------------------

LangParser::BuiltinTypeContext::BuiltinTypeContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* LangParser::BuiltinTypeContext::KW_BOOL() {
  return getToken(LangParser::KW_BOOL, 0);
}

tree::TerminalNode* LangParser::BuiltinTypeContext::KW_BYTE() {
  return getToken(LangParser::KW_BYTE, 0);
}

tree::TerminalNode* LangParser::BuiltinTypeContext::KW_INT() {
  return getToken(LangParser::KW_INT, 0);
}

tree::TerminalNode* LangParser::BuiltinTypeContext::KW_UINT() {
  return getToken(LangParser::KW_UINT, 0);
}

tree::TerminalNode* LangParser::BuiltinTypeContext::KW_LONG() {
  return getToken(LangParser::KW_LONG, 0);
}

tree::TerminalNode* LangParser::BuiltinTypeContext::KW_ULONG() {
  return getToken(LangParser::KW_ULONG, 0);
}

tree::TerminalNode* LangParser::BuiltinTypeContext::KW_CHAR() {
  return getToken(LangParser::KW_CHAR, 0);
}

tree::TerminalNode* LangParser::BuiltinTypeContext::KW_STRING() {
  return getToken(LangParser::KW_STRING, 0);
}


size_t LangParser::BuiltinTypeContext::getRuleIndex() const {
  return LangParser::RuleBuiltinType;
}

void LangParser::BuiltinTypeContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterBuiltinType(this);
}

void LangParser::BuiltinTypeContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitBuiltinType(this);
}


std::any LangParser::BuiltinTypeContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<LangVisitor*>(visitor))
    return parserVisitor->visitBuiltinType(this);
  else
    return visitor->visitChildren(this);
}

LangParser::BuiltinTypeContext* LangParser::builtinType() {
  BuiltinTypeContext *_localctx = _tracker.createInstance<BuiltinTypeContext>(_ctx, getState());
  enterRule(_localctx, 14, LangParser::RuleBuiltinType);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(96);
    _la = _input->LA(1);
    if (!((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 66846720) != 0))) {
    _errHandler->recoverInline(this);
    }
    else {
      _errHandler->reportMatch(this);
      consume();
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- CustomTypeContext ------------------------------------------------------------------

LangParser::CustomTypeContext::CustomTypeContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* LangParser::CustomTypeContext::IDENTIFIER() {
  return getToken(LangParser::IDENTIFIER, 0);
}


size_t LangParser::CustomTypeContext::getRuleIndex() const {
  return LangParser::RuleCustomType;
}

void LangParser::CustomTypeContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterCustomType(this);
}

void LangParser::CustomTypeContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitCustomType(this);
}


std::any LangParser::CustomTypeContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<LangVisitor*>(visitor))
    return parserVisitor->visitCustomType(this);
  else
    return visitor->visitChildren(this);
}

LangParser::CustomTypeContext* LangParser::customType() {
  CustomTypeContext *_localctx = _tracker.createInstance<CustomTypeContext>(_ctx, getState());
  enterRule(_localctx, 16, LangParser::RuleCustomType);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(98);
    match(LangParser::IDENTIFIER);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ArrayTypeContext ------------------------------------------------------------------

LangParser::ArrayTypeContext::ArrayTypeContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* LangParser::ArrayTypeContext::KW_ARRAY() {
  return getToken(LangParser::KW_ARRAY, 0);
}

tree::TerminalNode* LangParser::ArrayTypeContext::LBRACK() {
  return getToken(LangParser::LBRACK, 0);
}

tree::TerminalNode* LangParser::ArrayTypeContext::RBRACK() {
  return getToken(LangParser::RBRACK, 0);
}

tree::TerminalNode* LangParser::ArrayTypeContext::KW_OF() {
  return getToken(LangParser::KW_OF, 0);
}

LangParser::TypeRefContext* LangParser::ArrayTypeContext::typeRef() {
  return getRuleContext<LangParser::TypeRefContext>(0);
}

std::vector<tree::TerminalNode *> LangParser::ArrayTypeContext::COMMA() {
  return getTokens(LangParser::COMMA);
}

tree::TerminalNode* LangParser::ArrayTypeContext::COMMA(size_t i) {
  return getToken(LangParser::COMMA, i);
}


size_t LangParser::ArrayTypeContext::getRuleIndex() const {
  return LangParser::RuleArrayType;
}

void LangParser::ArrayTypeContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterArrayType(this);
}

void LangParser::ArrayTypeContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitArrayType(this);
}


std::any LangParser::ArrayTypeContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<LangVisitor*>(visitor))
    return parserVisitor->visitArrayType(this);
  else
    return visitor->visitChildren(this);
}

LangParser::ArrayTypeContext* LangParser::arrayType() {
  ArrayTypeContext *_localctx = _tracker.createInstance<ArrayTypeContext>(_ctx, getState());
  enterRule(_localctx, 18, LangParser::RuleArrayType);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(100);
    match(LangParser::KW_ARRAY);
    setState(101);
    match(LangParser::LBRACK);
    setState(105);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == LangParser::COMMA) {
      setState(102);
      match(LangParser::COMMA);
      setState(107);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(108);
    match(LangParser::RBRACK);
    setState(109);
    match(LangParser::KW_OF);
    setState(110);
    typeRef();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- BodyContext ------------------------------------------------------------------

LangParser::BodyContext::BodyContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

LangParser::BlockStmtContext* LangParser::BodyContext::blockStmt() {
  return getRuleContext<LangParser::BlockStmtContext>(0);
}

tree::TerminalNode* LangParser::BodyContext::KW_VAR() {
  return getToken(LangParser::KW_VAR, 0);
}

std::vector<LangParser::IdentifierListContext *> LangParser::BodyContext::identifierList() {
  return getRuleContexts<LangParser::IdentifierListContext>();
}

LangParser::IdentifierListContext* LangParser::BodyContext::identifierList(size_t i) {
  return getRuleContext<LangParser::IdentifierListContext>(i);
}

std::vector<tree::TerminalNode *> LangParser::BodyContext::SEMI() {
  return getTokens(LangParser::SEMI);
}

tree::TerminalNode* LangParser::BodyContext::SEMI(size_t i) {
  return getToken(LangParser::SEMI, i);
}

std::vector<tree::TerminalNode *> LangParser::BodyContext::COLON() {
  return getTokens(LangParser::COLON);
}

tree::TerminalNode* LangParser::BodyContext::COLON(size_t i) {
  return getToken(LangParser::COLON, i);
}

std::vector<LangParser::TypeRefContext *> LangParser::BodyContext::typeRef() {
  return getRuleContexts<LangParser::TypeRefContext>();
}

LangParser::TypeRefContext* LangParser::BodyContext::typeRef(size_t i) {
  return getRuleContext<LangParser::TypeRefContext>(i);
}


size_t LangParser::BodyContext::getRuleIndex() const {
  return LangParser::RuleBody;
}

void LangParser::BodyContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterBody(this);
}

void LangParser::BodyContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitBody(this);
}


std::any LangParser::BodyContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<LangVisitor*>(visitor))
    return parserVisitor->visitBody(this);
  else
    return visitor->visitChildren(this);
}

LangParser::BodyContext* LangParser::body() {
  BodyContext *_localctx = _tracker.createInstance<BodyContext>(_ctx, getState());
  enterRule(_localctx, 20, LangParser::RuleBody);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(125);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == LangParser::KW_VAR) {
      setState(112);
      match(LangParser::KW_VAR);
      setState(122);
      _errHandler->sync(this);
      _la = _input->LA(1);
      while ((((_la & ~ 0x3fULL) == 0) &&
        ((1ULL << _la) & 18036388742037504) != 0)) {
        setState(113);
        identifierList();
        setState(116);
        _errHandler->sync(this);

        _la = _input->LA(1);
        if (_la == LangParser::COLON) {
          setState(114);
          match(LangParser::COLON);
          setState(115);
          typeRef();
        }
        setState(118);
        match(LangParser::SEMI);
        setState(124);
        _errHandler->sync(this);
        _la = _input->LA(1);
      }
    }
    setState(127);
    blockStmt();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- IdentifierListContext ------------------------------------------------------------------

LangParser::IdentifierListContext::IdentifierListContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<tree::TerminalNode *> LangParser::IdentifierListContext::IDENTIFIER() {
  return getTokens(LangParser::IDENTIFIER);
}

tree::TerminalNode* LangParser::IdentifierListContext::IDENTIFIER(size_t i) {
  return getToken(LangParser::IDENTIFIER, i);
}

std::vector<tree::TerminalNode *> LangParser::IdentifierListContext::COMMA() {
  return getTokens(LangParser::COMMA);
}

tree::TerminalNode* LangParser::IdentifierListContext::COMMA(size_t i) {
  return getToken(LangParser::COMMA, i);
}


size_t LangParser::IdentifierListContext::getRuleIndex() const {
  return LangParser::RuleIdentifierList;
}

void LangParser::IdentifierListContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterIdentifierList(this);
}

void LangParser::IdentifierListContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitIdentifierList(this);
}


std::any LangParser::IdentifierListContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<LangVisitor*>(visitor))
    return parserVisitor->visitIdentifierList(this);
  else
    return visitor->visitChildren(this);
}

LangParser::IdentifierListContext* LangParser::identifierList() {
  IdentifierListContext *_localctx = _tracker.createInstance<IdentifierListContext>(_ctx, getState());
  enterRule(_localctx, 22, LangParser::RuleIdentifierList);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(137);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == LangParser::IDENTIFIER) {
      setState(129);
      match(LangParser::IDENTIFIER);
      setState(134);
      _errHandler->sync(this);
      _la = _input->LA(1);
      while (_la == LangParser::COMMA) {
        setState(130);
        match(LangParser::COMMA);
        setState(131);
        match(LangParser::IDENTIFIER);
        setState(136);
        _errHandler->sync(this);
        _la = _input->LA(1);
      }
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- StatementContext ------------------------------------------------------------------

LangParser::StatementContext::StatementContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

LangParser::IfStmtContext* LangParser::StatementContext::ifStmt() {
  return getRuleContext<LangParser::IfStmtContext>(0);
}

LangParser::BlockStmtContext* LangParser::StatementContext::blockStmt() {
  return getRuleContext<LangParser::BlockStmtContext>(0);
}

LangParser::WhileStmtContext* LangParser::StatementContext::whileStmt() {
  return getRuleContext<LangParser::WhileStmtContext>(0);
}

LangParser::DoStmtContext* LangParser::StatementContext::doStmt() {
  return getRuleContext<LangParser::DoStmtContext>(0);
}

LangParser::BreakStmtContext* LangParser::StatementContext::breakStmt() {
  return getRuleContext<LangParser::BreakStmtContext>(0);
}

LangParser::ReturnStmtContext* LangParser::StatementContext::returnStmt() {
  return getRuleContext<LangParser::ReturnStmtContext>(0);
}

LangParser::ExpressionStmtContext* LangParser::StatementContext::expressionStmt() {
  return getRuleContext<LangParser::ExpressionStmtContext>(0);
}


size_t LangParser::StatementContext::getRuleIndex() const {
  return LangParser::RuleStatement;
}

void LangParser::StatementContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterStatement(this);
}

void LangParser::StatementContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitStatement(this);
}


std::any LangParser::StatementContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<LangVisitor*>(visitor))
    return parserVisitor->visitStatement(this);
  else
    return visitor->visitChildren(this);
}

LangParser::StatementContext* LangParser::statement() {
  StatementContext *_localctx = _tracker.createInstance<StatementContext>(_ctx, getState());
  enterRule(_localctx, 24, LangParser::RuleStatement);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(146);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case LangParser::KW_IF: {
        enterOuterAlt(_localctx, 1);
        setState(139);
        ifStmt();
        break;
      }

      case LangParser::KW_BEGIN: {
        enterOuterAlt(_localctx, 2);
        setState(140);
        blockStmt();
        break;
      }

      case LangParser::KW_WHILE: {
        enterOuterAlt(_localctx, 3);
        setState(141);
        whileStmt();
        break;
      }

      case LangParser::KW_REPEAT: {
        enterOuterAlt(_localctx, 4);
        setState(142);
        doStmt();
        break;
      }

      case LangParser::KW_BREAK: {
        enterOuterAlt(_localctx, 5);
        setState(143);
        breakStmt();
        break;
      }

      case LangParser::KW_RETURN: {
        enterOuterAlt(_localctx, 6);
        setState(144);
        returnStmt();
        break;
      }

      case LangParser::KW_TRUE:
      case LangParser::KW_FALSE:
      case LangParser::PLUS:
      case LangParser::MINUS:
      case LangParser::LPAREN:
      case LangParser::LOGNOT:
      case LangParser::BITNOT:
      case LangParser::IDENTIFIER:
      case LangParser::STR:
      case LangParser::CHAR:
      case LangParser::HEX:
      case LangParser::BITS:
      case LangParser::DEC: {
        enterOuterAlt(_localctx, 7);
        setState(145);
        expressionStmt();
        break;
      }

    default:
      throw NoViableAltException(this);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- IfStmtContext ------------------------------------------------------------------

LangParser::IfStmtContext::IfStmtContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* LangParser::IfStmtContext::KW_IF() {
  return getToken(LangParser::KW_IF, 0);
}

LangParser::ExprContext* LangParser::IfStmtContext::expr() {
  return getRuleContext<LangParser::ExprContext>(0);
}

tree::TerminalNode* LangParser::IfStmtContext::KW_THEN() {
  return getToken(LangParser::KW_THEN, 0);
}

std::vector<LangParser::StatementContext *> LangParser::IfStmtContext::statement() {
  return getRuleContexts<LangParser::StatementContext>();
}

LangParser::StatementContext* LangParser::IfStmtContext::statement(size_t i) {
  return getRuleContext<LangParser::StatementContext>(i);
}

tree::TerminalNode* LangParser::IfStmtContext::KW_ELSE() {
  return getToken(LangParser::KW_ELSE, 0);
}


size_t LangParser::IfStmtContext::getRuleIndex() const {
  return LangParser::RuleIfStmt;
}

void LangParser::IfStmtContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterIfStmt(this);
}

void LangParser::IfStmtContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitIfStmt(this);
}


std::any LangParser::IfStmtContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<LangVisitor*>(visitor))
    return parserVisitor->visitIfStmt(this);
  else
    return visitor->visitChildren(this);
}

LangParser::IfStmtContext* LangParser::ifStmt() {
  IfStmtContext *_localctx = _tracker.createInstance<IfStmtContext>(_ctx, getState());
  enterRule(_localctx, 26, LangParser::RuleIfStmt);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(148);
    match(LangParser::KW_IF);
    setState(149);
    expr(0);
    setState(150);
    match(LangParser::KW_THEN);
    setState(151);
    statement();
    setState(154);
    _errHandler->sync(this);

    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 14, _ctx)) {
    case 1: {
      setState(152);
      match(LangParser::KW_ELSE);
      setState(153);
      statement();
      break;
    }

    default:
      break;
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- BlockStmtContext ------------------------------------------------------------------

LangParser::BlockStmtContext::BlockStmtContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* LangParser::BlockStmtContext::KW_BEGIN() {
  return getToken(LangParser::KW_BEGIN, 0);
}

tree::TerminalNode* LangParser::BlockStmtContext::KW_END() {
  return getToken(LangParser::KW_END, 0);
}

tree::TerminalNode* LangParser::BlockStmtContext::SEMI() {
  return getToken(LangParser::SEMI, 0);
}

std::vector<LangParser::StatementContext *> LangParser::BlockStmtContext::statement() {
  return getRuleContexts<LangParser::StatementContext>();
}

LangParser::StatementContext* LangParser::BlockStmtContext::statement(size_t i) {
  return getRuleContext<LangParser::StatementContext>(i);
}


size_t LangParser::BlockStmtContext::getRuleIndex() const {
  return LangParser::RuleBlockStmt;
}

void LangParser::BlockStmtContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterBlockStmt(this);
}

void LangParser::BlockStmtContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitBlockStmt(this);
}


std::any LangParser::BlockStmtContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<LangVisitor*>(visitor))
    return parserVisitor->visitBlockStmt(this);
  else
    return visitor->visitChildren(this);
}

LangParser::BlockStmtContext* LangParser::blockStmt() {
  BlockStmtContext *_localctx = _tracker.createInstance<BlockStmtContext>(_ctx, getState());
  enterRule(_localctx, 28, LangParser::RuleBlockStmt);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(156);
    match(LangParser::KW_BEGIN);
    setState(160);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 1144055343488333096) != 0)) {
      setState(157);
      statement();
      setState(162);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(163);
    match(LangParser::KW_END);
    setState(164);
    match(LangParser::SEMI);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- WhileStmtContext ------------------------------------------------------------------

LangParser::WhileStmtContext::WhileStmtContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* LangParser::WhileStmtContext::KW_WHILE() {
  return getToken(LangParser::KW_WHILE, 0);
}

LangParser::ExprContext* LangParser::WhileStmtContext::expr() {
  return getRuleContext<LangParser::ExprContext>(0);
}

tree::TerminalNode* LangParser::WhileStmtContext::KW_DO() {
  return getToken(LangParser::KW_DO, 0);
}

LangParser::StatementContext* LangParser::WhileStmtContext::statement() {
  return getRuleContext<LangParser::StatementContext>(0);
}


size_t LangParser::WhileStmtContext::getRuleIndex() const {
  return LangParser::RuleWhileStmt;
}

void LangParser::WhileStmtContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterWhileStmt(this);
}

void LangParser::WhileStmtContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitWhileStmt(this);
}


std::any LangParser::WhileStmtContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<LangVisitor*>(visitor))
    return parserVisitor->visitWhileStmt(this);
  else
    return visitor->visitChildren(this);
}

LangParser::WhileStmtContext* LangParser::whileStmt() {
  WhileStmtContext *_localctx = _tracker.createInstance<WhileStmtContext>(_ctx, getState());
  enterRule(_localctx, 30, LangParser::RuleWhileStmt);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(166);
    match(LangParser::KW_WHILE);
    setState(167);
    expr(0);
    setState(168);
    match(LangParser::KW_DO);
    setState(169);
    statement();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- DoStmtContext ------------------------------------------------------------------

LangParser::DoStmtContext::DoStmtContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* LangParser::DoStmtContext::KW_REPEAT() {
  return getToken(LangParser::KW_REPEAT, 0);
}

LangParser::StatementContext* LangParser::DoStmtContext::statement() {
  return getRuleContext<LangParser::StatementContext>(0);
}

LangParser::ExprContext* LangParser::DoStmtContext::expr() {
  return getRuleContext<LangParser::ExprContext>(0);
}

tree::TerminalNode* LangParser::DoStmtContext::SEMI() {
  return getToken(LangParser::SEMI, 0);
}

tree::TerminalNode* LangParser::DoStmtContext::KW_WHILE() {
  return getToken(LangParser::KW_WHILE, 0);
}

tree::TerminalNode* LangParser::DoStmtContext::KW_UNTIL() {
  return getToken(LangParser::KW_UNTIL, 0);
}


size_t LangParser::DoStmtContext::getRuleIndex() const {
  return LangParser::RuleDoStmt;
}

void LangParser::DoStmtContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterDoStmt(this);
}

void LangParser::DoStmtContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitDoStmt(this);
}


std::any LangParser::DoStmtContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<LangVisitor*>(visitor))
    return parserVisitor->visitDoStmt(this);
  else
    return visitor->visitChildren(this);
}

LangParser::DoStmtContext* LangParser::doStmt() {
  DoStmtContext *_localctx = _tracker.createInstance<DoStmtContext>(_ctx, getState());
  enterRule(_localctx, 32, LangParser::RuleDoStmt);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(171);
    match(LangParser::KW_REPEAT);
    setState(172);
    statement();
    setState(173);
    _la = _input->LA(1);
    if (!(_la == LangParser::KW_WHILE

    || _la == LangParser::KW_UNTIL)) {
    _errHandler->recoverInline(this);
    }
    else {
      _errHandler->reportMatch(this);
      consume();
    }
    setState(174);
    expr(0);
    setState(175);
    match(LangParser::SEMI);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- BreakStmtContext ------------------------------------------------------------------

LangParser::BreakStmtContext::BreakStmtContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* LangParser::BreakStmtContext::KW_BREAK() {
  return getToken(LangParser::KW_BREAK, 0);
}

tree::TerminalNode* LangParser::BreakStmtContext::SEMI() {
  return getToken(LangParser::SEMI, 0);
}


size_t LangParser::BreakStmtContext::getRuleIndex() const {
  return LangParser::RuleBreakStmt;
}

void LangParser::BreakStmtContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterBreakStmt(this);
}

void LangParser::BreakStmtContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitBreakStmt(this);
}


std::any LangParser::BreakStmtContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<LangVisitor*>(visitor))
    return parserVisitor->visitBreakStmt(this);
  else
    return visitor->visitChildren(this);
}

LangParser::BreakStmtContext* LangParser::breakStmt() {
  BreakStmtContext *_localctx = _tracker.createInstance<BreakStmtContext>(_ctx, getState());
  enterRule(_localctx, 34, LangParser::RuleBreakStmt);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(177);
    match(LangParser::KW_BREAK);
    setState(178);
    match(LangParser::SEMI);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ReturnStmtContext ------------------------------------------------------------------

LangParser::ReturnStmtContext::ReturnStmtContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* LangParser::ReturnStmtContext::KW_RETURN() {
  return getToken(LangParser::KW_RETURN, 0);
}

LangParser::ExprContext* LangParser::ReturnStmtContext::expr() {
  return getRuleContext<LangParser::ExprContext>(0);
}

tree::TerminalNode* LangParser::ReturnStmtContext::SEMI() {
  return getToken(LangParser::SEMI, 0);
}


size_t LangParser::ReturnStmtContext::getRuleIndex() const {
  return LangParser::RuleReturnStmt;
}

void LangParser::ReturnStmtContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterReturnStmt(this);
}

void LangParser::ReturnStmtContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitReturnStmt(this);
}


std::any LangParser::ReturnStmtContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<LangVisitor*>(visitor))
    return parserVisitor->visitReturnStmt(this);
  else
    return visitor->visitChildren(this);
}

LangParser::ReturnStmtContext* LangParser::returnStmt() {
  ReturnStmtContext *_localctx = _tracker.createInstance<ReturnStmtContext>(_ctx, getState());
  enterRule(_localctx, 36, LangParser::RuleReturnStmt);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(180);
    match(LangParser::KW_RETURN);
    setState(181);
    expr(0);
    setState(182);
    match(LangParser::SEMI);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ExpressionStmtContext ------------------------------------------------------------------

LangParser::ExpressionStmtContext::ExpressionStmtContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

LangParser::ExprContext* LangParser::ExpressionStmtContext::expr() {
  return getRuleContext<LangParser::ExprContext>(0);
}

tree::TerminalNode* LangParser::ExpressionStmtContext::SEMI() {
  return getToken(LangParser::SEMI, 0);
}


size_t LangParser::ExpressionStmtContext::getRuleIndex() const {
  return LangParser::RuleExpressionStmt;
}

void LangParser::ExpressionStmtContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterExpressionStmt(this);
}

void LangParser::ExpressionStmtContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitExpressionStmt(this);
}


std::any LangParser::ExpressionStmtContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<LangVisitor*>(visitor))
    return parserVisitor->visitExpressionStmt(this);
  else
    return visitor->visitChildren(this);
}

LangParser::ExpressionStmtContext* LangParser::expressionStmt() {
  ExpressionStmtContext *_localctx = _tracker.createInstance<ExpressionStmtContext>(_ctx, getState());
  enterRule(_localctx, 38, LangParser::RuleExpressionStmt);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(184);
    expr(0);
    setState(185);
    match(LangParser::SEMI);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ExprContext ------------------------------------------------------------------

LangParser::ExprContext::ExprContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t LangParser::ExprContext::getRuleIndex() const {
  return LangParser::RuleExpr;
}

void LangParser::ExprContext::copyFrom(ExprContext *ctx) {
  ParserRuleContext::copyFrom(ctx);
}

//----------------- AddContext ------------------------------------------------------------------

std::vector<LangParser::ExprContext *> LangParser::AddContext::expr() {
  return getRuleContexts<LangParser::ExprContext>();
}

LangParser::ExprContext* LangParser::AddContext::expr(size_t i) {
  return getRuleContext<LangParser::ExprContext>(i);
}

tree::TerminalNode* LangParser::AddContext::PLUS() {
  return getToken(LangParser::PLUS, 0);
}

tree::TerminalNode* LangParser::AddContext::MINUS() {
  return getToken(LangParser::MINUS, 0);
}

LangParser::AddContext::AddContext(ExprContext *ctx) { copyFrom(ctx); }

void LangParser::AddContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterAdd(this);
}
void LangParser::AddContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitAdd(this);
}

std::any LangParser::AddContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<LangVisitor*>(visitor))
    return parserVisitor->visitAdd(this);
  else
    return visitor->visitChildren(this);
}
//----------------- ShiftContext ------------------------------------------------------------------

std::vector<LangParser::ExprContext *> LangParser::ShiftContext::expr() {
  return getRuleContexts<LangParser::ExprContext>();
}

LangParser::ExprContext* LangParser::ShiftContext::expr(size_t i) {
  return getRuleContext<LangParser::ExprContext>(i);
}

tree::TerminalNode* LangParser::ShiftContext::LSHIFT() {
  return getToken(LangParser::LSHIFT, 0);
}

tree::TerminalNode* LangParser::ShiftContext::RSHIFT() {
  return getToken(LangParser::RSHIFT, 0);
}

LangParser::ShiftContext::ShiftContext(ExprContext *ctx) { copyFrom(ctx); }

void LangParser::ShiftContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterShift(this);
}
void LangParser::ShiftContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitShift(this);
}

std::any LangParser::ShiftContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<LangVisitor*>(visitor))
    return parserVisitor->visitShift(this);
  else
    return visitor->visitChildren(this);
}
//----------------- CallContext ------------------------------------------------------------------

LangParser::CallExprContext* LangParser::CallContext::callExpr() {
  return getRuleContext<LangParser::CallExprContext>(0);
}

LangParser::CallContext::CallContext(ExprContext *ctx) { copyFrom(ctx); }

void LangParser::CallContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterCall(this);
}
void LangParser::CallContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitCall(this);
}

std::any LangParser::CallContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<LangVisitor*>(visitor))
    return parserVisitor->visitCall(this);
  else
    return visitor->visitChildren(this);
}
//----------------- BitOrContext ------------------------------------------------------------------

std::vector<LangParser::ExprContext *> LangParser::BitOrContext::expr() {
  return getRuleContexts<LangParser::ExprContext>();
}

LangParser::ExprContext* LangParser::BitOrContext::expr(size_t i) {
  return getRuleContext<LangParser::ExprContext>(i);
}

tree::TerminalNode* LangParser::BitOrContext::BITOR() {
  return getToken(LangParser::BITOR, 0);
}

LangParser::BitOrContext::BitOrContext(ExprContext *ctx) { copyFrom(ctx); }

void LangParser::BitOrContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterBitOr(this);
}
void LangParser::BitOrContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitBitOr(this);
}

std::any LangParser::BitOrContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<LangVisitor*>(visitor))
    return parserVisitor->visitBitOr(this);
  else
    return visitor->visitChildren(this);
}
//----------------- LogOrContext ------------------------------------------------------------------

std::vector<LangParser::ExprContext *> LangParser::LogOrContext::expr() {
  return getRuleContexts<LangParser::ExprContext>();
}

LangParser::ExprContext* LangParser::LogOrContext::expr(size_t i) {
  return getRuleContext<LangParser::ExprContext>(i);
}

tree::TerminalNode* LangParser::LogOrContext::LOGOR() {
  return getToken(LangParser::LOGOR, 0);
}

LangParser::LogOrContext::LogOrContext(ExprContext *ctx) { copyFrom(ctx); }

void LangParser::LogOrContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterLogOr(this);
}
void LangParser::LogOrContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitLogOr(this);
}

std::any LangParser::LogOrContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<LangVisitor*>(visitor))
    return parserVisitor->visitLogOr(this);
  else
    return visitor->visitChildren(this);
}
//----------------- IndexContext ------------------------------------------------------------------

LangParser::IndexExprContext* LangParser::IndexContext::indexExpr() {
  return getRuleContext<LangParser::IndexExprContext>(0);
}

LangParser::IndexContext::IndexContext(ExprContext *ctx) { copyFrom(ctx); }

void LangParser::IndexContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterIndex(this);
}
void LangParser::IndexContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitIndex(this);
}

std::any LangParser::IndexContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<LangVisitor*>(visitor))
    return parserVisitor->visitIndex(this);
  else
    return visitor->visitChildren(this);
}
//----------------- UnaryContext ------------------------------------------------------------------

LangParser::UnOpContext* LangParser::UnaryContext::unOp() {
  return getRuleContext<LangParser::UnOpContext>(0);
}

LangParser::ExprContext* LangParser::UnaryContext::expr() {
  return getRuleContext<LangParser::ExprContext>(0);
}

LangParser::UnaryContext::UnaryContext(ExprContext *ctx) { copyFrom(ctx); }

void LangParser::UnaryContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterUnary(this);
}
void LangParser::UnaryContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitUnary(this);
}

std::any LangParser::UnaryContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<LangVisitor*>(visitor))
    return parserVisitor->visitUnary(this);
  else
    return visitor->visitChildren(this);
}
//----------------- LogAndContext ------------------------------------------------------------------

std::vector<LangParser::ExprContext *> LangParser::LogAndContext::expr() {
  return getRuleContexts<LangParser::ExprContext>();
}

LangParser::ExprContext* LangParser::LogAndContext::expr(size_t i) {
  return getRuleContext<LangParser::ExprContext>(i);
}

tree::TerminalNode* LangParser::LogAndContext::LOGAND() {
  return getToken(LangParser::LOGAND, 0);
}

LangParser::LogAndContext::LogAndContext(ExprContext *ctx) { copyFrom(ctx); }

void LangParser::LogAndContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterLogAnd(this);
}
void LangParser::LogAndContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitLogAnd(this);
}

std::any LangParser::LogAndContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<LangVisitor*>(visitor))
    return parserVisitor->visitLogAnd(this);
  else
    return visitor->visitChildren(this);
}
//----------------- RelationContext ------------------------------------------------------------------

std::vector<LangParser::ExprContext *> LangParser::RelationContext::expr() {
  return getRuleContexts<LangParser::ExprContext>();
}

LangParser::ExprContext* LangParser::RelationContext::expr(size_t i) {
  return getRuleContext<LangParser::ExprContext>(i);
}

tree::TerminalNode* LangParser::RelationContext::LT() {
  return getToken(LangParser::LT, 0);
}

tree::TerminalNode* LangParser::RelationContext::LE() {
  return getToken(LangParser::LE, 0);
}

tree::TerminalNode* LangParser::RelationContext::GT() {
  return getToken(LangParser::GT, 0);
}

tree::TerminalNode* LangParser::RelationContext::GE() {
  return getToken(LangParser::GE, 0);
}

LangParser::RelationContext::RelationContext(ExprContext *ctx) { copyFrom(ctx); }

void LangParser::RelationContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterRelation(this);
}
void LangParser::RelationContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitRelation(this);
}

std::any LangParser::RelationContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<LangVisitor*>(visitor))
    return parserVisitor->visitRelation(this);
  else
    return visitor->visitChildren(this);
}
//----------------- BitXorContext ------------------------------------------------------------------

std::vector<LangParser::ExprContext *> LangParser::BitXorContext::expr() {
  return getRuleContexts<LangParser::ExprContext>();
}

LangParser::ExprContext* LangParser::BitXorContext::expr(size_t i) {
  return getRuleContext<LangParser::ExprContext>(i);
}

tree::TerminalNode* LangParser::BitXorContext::BITXOR() {
  return getToken(LangParser::BITXOR, 0);
}

LangParser::BitXorContext::BitXorContext(ExprContext *ctx) { copyFrom(ctx); }

void LangParser::BitXorContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterBitXor(this);
}
void LangParser::BitXorContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitBitXor(this);
}

std::any LangParser::BitXorContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<LangVisitor*>(visitor))
    return parserVisitor->visitBitXor(this);
  else
    return visitor->visitChildren(this);
}
//----------------- MultContext ------------------------------------------------------------------

std::vector<LangParser::ExprContext *> LangParser::MultContext::expr() {
  return getRuleContexts<LangParser::ExprContext>();
}

LangParser::ExprContext* LangParser::MultContext::expr(size_t i) {
  return getRuleContext<LangParser::ExprContext>(i);
}

tree::TerminalNode* LangParser::MultContext::STAR() {
  return getToken(LangParser::STAR, 0);
}

tree::TerminalNode* LangParser::MultContext::SLASH() {
  return getToken(LangParser::SLASH, 0);
}

tree::TerminalNode* LangParser::MultContext::PERCENT() {
  return getToken(LangParser::PERCENT, 0);
}

LangParser::MultContext::MultContext(ExprContext *ctx) { copyFrom(ctx); }

void LangParser::MultContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterMult(this);
}
void LangParser::MultContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitMult(this);
}

std::any LangParser::MultContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<LangVisitor*>(visitor))
    return parserVisitor->visitMult(this);
  else
    return visitor->visitChildren(this);
}
//----------------- LitContext ------------------------------------------------------------------

LangParser::LiteralContext* LangParser::LitContext::literal() {
  return getRuleContext<LangParser::LiteralContext>(0);
}

LangParser::LitContext::LitContext(ExprContext *ctx) { copyFrom(ctx); }

void LangParser::LitContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterLit(this);
}
void LangParser::LitContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitLit(this);
}

std::any LangParser::LitContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<LangVisitor*>(visitor))
    return parserVisitor->visitLit(this);
  else
    return visitor->visitChildren(this);
}
//----------------- BitAndContext ------------------------------------------------------------------

std::vector<LangParser::ExprContext *> LangParser::BitAndContext::expr() {
  return getRuleContexts<LangParser::ExprContext>();
}

LangParser::ExprContext* LangParser::BitAndContext::expr(size_t i) {
  return getRuleContext<LangParser::ExprContext>(i);
}

tree::TerminalNode* LangParser::BitAndContext::BITAND() {
  return getToken(LangParser::BITAND, 0);
}

LangParser::BitAndContext::BitAndContext(ExprContext *ctx) { copyFrom(ctx); }

void LangParser::BitAndContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterBitAnd(this);
}
void LangParser::BitAndContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitBitAnd(this);
}

std::any LangParser::BitAndContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<LangVisitor*>(visitor))
    return parserVisitor->visitBitAnd(this);
  else
    return visitor->visitChildren(this);
}
//----------------- AssignContext ------------------------------------------------------------------

LangParser::PlaceExprContext* LangParser::AssignContext::placeExpr() {
  return getRuleContext<LangParser::PlaceExprContext>(0);
}

tree::TerminalNode* LangParser::AssignContext::ASSIGN() {
  return getToken(LangParser::ASSIGN, 0);
}

LangParser::ExprContext* LangParser::AssignContext::expr() {
  return getRuleContext<LangParser::ExprContext>(0);
}

LangParser::AssignContext::AssignContext(ExprContext *ctx) { copyFrom(ctx); }

void LangParser::AssignContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterAssign(this);
}
void LangParser::AssignContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitAssign(this);
}

std::any LangParser::AssignContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<LangVisitor*>(visitor))
    return parserVisitor->visitAssign(this);
  else
    return visitor->visitChildren(this);
}
//----------------- IdContext ------------------------------------------------------------------

tree::TerminalNode* LangParser::IdContext::IDENTIFIER() {
  return getToken(LangParser::IDENTIFIER, 0);
}

LangParser::IdContext::IdContext(ExprContext *ctx) { copyFrom(ctx); }

void LangParser::IdContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterId(this);
}
void LangParser::IdContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitId(this);
}

std::any LangParser::IdContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<LangVisitor*>(visitor))
    return parserVisitor->visitId(this);
  else
    return visitor->visitChildren(this);
}
//----------------- EqualityContext ------------------------------------------------------------------

std::vector<LangParser::ExprContext *> LangParser::EqualityContext::expr() {
  return getRuleContexts<LangParser::ExprContext>();
}

LangParser::ExprContext* LangParser::EqualityContext::expr(size_t i) {
  return getRuleContext<LangParser::ExprContext>(i);
}

tree::TerminalNode* LangParser::EqualityContext::EQUAL() {
  return getToken(LangParser::EQUAL, 0);
}

tree::TerminalNode* LangParser::EqualityContext::NOTEQUAL() {
  return getToken(LangParser::NOTEQUAL, 0);
}

LangParser::EqualityContext::EqualityContext(ExprContext *ctx) { copyFrom(ctx); }

void LangParser::EqualityContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterEquality(this);
}
void LangParser::EqualityContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitEquality(this);
}

std::any LangParser::EqualityContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<LangVisitor*>(visitor))
    return parserVisitor->visitEquality(this);
  else
    return visitor->visitChildren(this);
}
//----------------- ParenContext ------------------------------------------------------------------

tree::TerminalNode* LangParser::ParenContext::LPAREN() {
  return getToken(LangParser::LPAREN, 0);
}

LangParser::ExprContext* LangParser::ParenContext::expr() {
  return getRuleContext<LangParser::ExprContext>(0);
}

tree::TerminalNode* LangParser::ParenContext::RPAREN() {
  return getToken(LangParser::RPAREN, 0);
}

LangParser::ParenContext::ParenContext(ExprContext *ctx) { copyFrom(ctx); }

void LangParser::ParenContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterParen(this);
}
void LangParser::ParenContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitParen(this);
}

std::any LangParser::ParenContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<LangVisitor*>(visitor))
    return parserVisitor->visitParen(this);
  else
    return visitor->visitChildren(this);
}

LangParser::ExprContext* LangParser::expr() {
   return expr(0);
}

LangParser::ExprContext* LangParser::expr(int precedence) {
  ParserRuleContext *parentContext = _ctx;
  size_t parentState = getState();
  LangParser::ExprContext *_localctx = _tracker.createInstance<ExprContext>(_ctx, parentState);
  LangParser::ExprContext *previousContext = _localctx;
  (void)previousContext; // Silence compiler, in case the context is not used by generated code.
  size_t startState = 40;
  enterRecursionRule(_localctx, 40, LangParser::RuleExpr, precedence);

    size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    unrollRecursionContexts(parentContext);
  });
  try {
    size_t alt;
    enterOuterAlt(_localctx, 1);
    setState(203);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 16, _ctx)) {
    case 1: {
      _localctx = _tracker.createInstance<IdContext>(_localctx);
      _ctx = _localctx;
      previousContext = _localctx;

      setState(188);
      match(LangParser::IDENTIFIER);
      break;
    }

    case 2: {
      _localctx = _tracker.createInstance<LitContext>(_localctx);
      _ctx = _localctx;
      previousContext = _localctx;
      setState(189);
      literal();
      break;
    }

    case 3: {
      _localctx = _tracker.createInstance<ParenContext>(_localctx);
      _ctx = _localctx;
      previousContext = _localctx;
      setState(190);
      match(LangParser::LPAREN);
      setState(191);
      expr(0);
      setState(192);
      match(LangParser::RPAREN);
      break;
    }

    case 4: {
      _localctx = _tracker.createInstance<CallContext>(_localctx);
      _ctx = _localctx;
      previousContext = _localctx;
      setState(194);
      callExpr();
      break;
    }

    case 5: {
      _localctx = _tracker.createInstance<IndexContext>(_localctx);
      _ctx = _localctx;
      previousContext = _localctx;
      setState(195);
      indexExpr(0);
      break;
    }

    case 6: {
      _localctx = _tracker.createInstance<UnaryContext>(_localctx);
      _ctx = _localctx;
      previousContext = _localctx;
      setState(196);
      unOp();
      setState(197);
      expr(12);
      break;
    }

    case 7: {
      _localctx = _tracker.createInstance<AssignContext>(_localctx);
      _ctx = _localctx;
      previousContext = _localctx;
      setState(199);
      placeExpr(0);
      setState(200);
      match(LangParser::ASSIGN);
      setState(201);
      expr(1);
      break;
    }

    default:
      break;
    }
    _ctx->stop = _input->LT(-1);
    setState(237);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 18, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        if (!_parseListeners.empty())
          triggerExitRuleEvent();
        previousContext = _localctx;
        setState(235);
        _errHandler->sync(this);
        switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 17, _ctx)) {
        case 1: {
          auto newContext = _tracker.createInstance<MultContext>(_tracker.createInstance<ExprContext>(parentContext, parentState));
          _localctx = newContext;
          pushNewRecursionContext(newContext, startState, RuleExpr);
          setState(205);

          if (!(precpred(_ctx, 11))) throw FailedPredicateException(this, "precpred(_ctx, 11)");
          setState(206);
          _la = _input->LA(1);
          if (!((((_la & ~ 0x3fULL) == 0) &&
            ((1ULL << _la) & 240518168576) != 0))) {
          _errHandler->recoverInline(this);
          }
          else {
            _errHandler->reportMatch(this);
            consume();
          }
          setState(207);
          expr(12);
          break;
        }

        case 2: {
          auto newContext = _tracker.createInstance<AddContext>(_tracker.createInstance<ExprContext>(parentContext, parentState));
          _localctx = newContext;
          pushNewRecursionContext(newContext, startState, RuleExpr);
          setState(208);

          if (!(precpred(_ctx, 10))) throw FailedPredicateException(this, "precpred(_ctx, 10)");
          setState(209);
          _la = _input->LA(1);
          if (!(_la == LangParser::PLUS

          || _la == LangParser::MINUS)) {
          _errHandler->recoverInline(this);
          }
          else {
            _errHandler->reportMatch(this);
            consume();
          }
          setState(210);
          expr(11);
          break;
        }

        case 3: {
          auto newContext = _tracker.createInstance<ShiftContext>(_tracker.createInstance<ExprContext>(parentContext, parentState));
          _localctx = newContext;
          pushNewRecursionContext(newContext, startState, RuleExpr);
          setState(211);

          if (!(precpred(_ctx, 9))) throw FailedPredicateException(this, "precpred(_ctx, 9)");
          setState(212);
          _la = _input->LA(1);
          if (!(_la == LangParser::LSHIFT

          || _la == LangParser::RSHIFT)) {
          _errHandler->recoverInline(this);
          }
          else {
            _errHandler->reportMatch(this);
            consume();
          }
          setState(213);
          expr(10);
          break;
        }

        case 4: {
          auto newContext = _tracker.createInstance<RelationContext>(_tracker.createInstance<ExprContext>(parentContext, parentState));
          _localctx = newContext;
          pushNewRecursionContext(newContext, startState, RuleExpr);
          setState(214);

          if (!(precpred(_ctx, 8))) throw FailedPredicateException(this, "precpred(_ctx, 8)");
          setState(215);
          _la = _input->LA(1);
          if (!((((_la & ~ 0x3fULL) == 0) &&
            ((1ULL << _la) & 4026531840) != 0))) {
          _errHandler->recoverInline(this);
          }
          else {
            _errHandler->reportMatch(this);
            consume();
          }
          setState(216);
          expr(9);
          break;
        }

        case 5: {
          auto newContext = _tracker.createInstance<EqualityContext>(_tracker.createInstance<ExprContext>(parentContext, parentState));
          _localctx = newContext;
          pushNewRecursionContext(newContext, startState, RuleExpr);
          setState(217);

          if (!(precpred(_ctx, 7))) throw FailedPredicateException(this, "precpred(_ctx, 7)");
          setState(218);
          _la = _input->LA(1);
          if (!(_la == LangParser::NOTEQUAL

          || _la == LangParser::EQUAL)) {
          _errHandler->recoverInline(this);
          }
          else {
            _errHandler->reportMatch(this);
            consume();
          }
          setState(219);
          expr(8);
          break;
        }

        case 6: {
          auto newContext = _tracker.createInstance<BitAndContext>(_tracker.createInstance<ExprContext>(parentContext, parentState));
          _localctx = newContext;
          pushNewRecursionContext(newContext, startState, RuleExpr);
          setState(220);

          if (!(precpred(_ctx, 6))) throw FailedPredicateException(this, "precpred(_ctx, 6)");
          setState(221);
          match(LangParser::BITAND);
          setState(222);
          expr(7);
          break;
        }

        case 7: {
          auto newContext = _tracker.createInstance<BitXorContext>(_tracker.createInstance<ExprContext>(parentContext, parentState));
          _localctx = newContext;
          pushNewRecursionContext(newContext, startState, RuleExpr);
          setState(223);

          if (!(precpred(_ctx, 5))) throw FailedPredicateException(this, "precpred(_ctx, 5)");
          setState(224);
          match(LangParser::BITXOR);
          setState(225);
          expr(6);
          break;
        }

        case 8: {
          auto newContext = _tracker.createInstance<BitOrContext>(_tracker.createInstance<ExprContext>(parentContext, parentState));
          _localctx = newContext;
          pushNewRecursionContext(newContext, startState, RuleExpr);
          setState(226);

          if (!(precpred(_ctx, 4))) throw FailedPredicateException(this, "precpred(_ctx, 4)");
          setState(227);
          match(LangParser::BITOR);
          setState(228);
          expr(5);
          break;
        }

        case 9: {
          auto newContext = _tracker.createInstance<LogAndContext>(_tracker.createInstance<ExprContext>(parentContext, parentState));
          _localctx = newContext;
          pushNewRecursionContext(newContext, startState, RuleExpr);
          setState(229);

          if (!(precpred(_ctx, 3))) throw FailedPredicateException(this, "precpred(_ctx, 3)");
          setState(230);
          match(LangParser::LOGAND);
          setState(231);
          expr(4);
          break;
        }

        case 10: {
          auto newContext = _tracker.createInstance<LogOrContext>(_tracker.createInstance<ExprContext>(parentContext, parentState));
          _localctx = newContext;
          pushNewRecursionContext(newContext, startState, RuleExpr);
          setState(232);

          if (!(precpred(_ctx, 2))) throw FailedPredicateException(this, "precpred(_ctx, 2)");
          setState(233);
          match(LangParser::LOGOR);
          setState(234);
          expr(3);
          break;
        }

        default:
          break;
        } 
      }
      setState(239);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 18, _ctx);
    }
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }
  return _localctx;
}

//----------------- IndexExprContext ------------------------------------------------------------------

LangParser::IndexExprContext::IndexExprContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* LangParser::IndexExprContext::IDENTIFIER() {
  return getToken(LangParser::IDENTIFIER, 0);
}

tree::TerminalNode* LangParser::IndexExprContext::STR() {
  return getToken(LangParser::STR, 0);
}

LangParser::IndexExprContext* LangParser::IndexExprContext::indexExpr() {
  return getRuleContext<LangParser::IndexExprContext>(0);
}

tree::TerminalNode* LangParser::IndexExprContext::LBRACK() {
  return getToken(LangParser::LBRACK, 0);
}

LangParser::ExprListContext* LangParser::IndexExprContext::exprList() {
  return getRuleContext<LangParser::ExprListContext>(0);
}

tree::TerminalNode* LangParser::IndexExprContext::RBRACK() {
  return getToken(LangParser::RBRACK, 0);
}


size_t LangParser::IndexExprContext::getRuleIndex() const {
  return LangParser::RuleIndexExpr;
}

void LangParser::IndexExprContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterIndexExpr(this);
}

void LangParser::IndexExprContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitIndexExpr(this);
}


std::any LangParser::IndexExprContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<LangVisitor*>(visitor))
    return parserVisitor->visitIndexExpr(this);
  else
    return visitor->visitChildren(this);
}


LangParser::IndexExprContext* LangParser::indexExpr() {
   return indexExpr(0);
}

LangParser::IndexExprContext* LangParser::indexExpr(int precedence) {
  ParserRuleContext *parentContext = _ctx;
  size_t parentState = getState();
  LangParser::IndexExprContext *_localctx = _tracker.createInstance<IndexExprContext>(_ctx, parentState);
  LangParser::IndexExprContext *previousContext = _localctx;
  (void)previousContext; // Silence compiler, in case the context is not used by generated code.
  size_t startState = 42;
  enterRecursionRule(_localctx, 42, LangParser::RuleIndexExpr, precedence);

    size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    unrollRecursionContexts(parentContext);
  });
  try {
    size_t alt;
    enterOuterAlt(_localctx, 1);
    setState(241);
    _la = _input->LA(1);
    if (!(_la == LangParser::IDENTIFIER

    || _la == LangParser::STR)) {
    _errHandler->recoverInline(this);
    }
    else {
      _errHandler->reportMatch(this);
      consume();
    }
    _ctx->stop = _input->LT(-1);
    setState(250);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 19, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        if (!_parseListeners.empty())
          triggerExitRuleEvent();
        previousContext = _localctx;
        _localctx = _tracker.createInstance<IndexExprContext>(parentContext, parentState);
        pushNewRecursionContext(_localctx, startState, RuleIndexExpr);
        setState(243);

        if (!(precpred(_ctx, 2))) throw FailedPredicateException(this, "precpred(_ctx, 2)");

        setState(244);
        match(LangParser::LBRACK);
        setState(245);
        exprList();
        setState(246);
        match(LangParser::RBRACK); 
      }
      setState(252);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 19, _ctx);
    }
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }
  return _localctx;
}

//----------------- CallExprContext ------------------------------------------------------------------

LangParser::CallExprContext::CallExprContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* LangParser::CallExprContext::IDENTIFIER() {
  return getToken(LangParser::IDENTIFIER, 0);
}

tree::TerminalNode* LangParser::CallExprContext::LPAREN() {
  return getToken(LangParser::LPAREN, 0);
}

LangParser::ExprListContext* LangParser::CallExprContext::exprList() {
  return getRuleContext<LangParser::ExprListContext>(0);
}

tree::TerminalNode* LangParser::CallExprContext::RPAREN() {
  return getToken(LangParser::RPAREN, 0);
}


size_t LangParser::CallExprContext::getRuleIndex() const {
  return LangParser::RuleCallExpr;
}

void LangParser::CallExprContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterCallExpr(this);
}

void LangParser::CallExprContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitCallExpr(this);
}


std::any LangParser::CallExprContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<LangVisitor*>(visitor))
    return parserVisitor->visitCallExpr(this);
  else
    return visitor->visitChildren(this);
}

LangParser::CallExprContext* LangParser::callExpr() {
  CallExprContext *_localctx = _tracker.createInstance<CallExprContext>(_ctx, getState());
  enterRule(_localctx, 44, LangParser::RuleCallExpr);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(253);
    match(LangParser::IDENTIFIER);

    setState(254);
    match(LangParser::LPAREN);
    setState(255);
    exprList();
    setState(256);
    match(LangParser::RPAREN);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- PlaceExprContext ------------------------------------------------------------------

LangParser::PlaceExprContext::PlaceExprContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* LangParser::PlaceExprContext::LPAREN() {
  return getToken(LangParser::LPAREN, 0);
}

LangParser::PlaceExprContext* LangParser::PlaceExprContext::placeExpr() {
  return getRuleContext<LangParser::PlaceExprContext>(0);
}

tree::TerminalNode* LangParser::PlaceExprContext::RPAREN() {
  return getToken(LangParser::RPAREN, 0);
}

tree::TerminalNode* LangParser::PlaceExprContext::IDENTIFIER() {
  return getToken(LangParser::IDENTIFIER, 0);
}

tree::TerminalNode* LangParser::PlaceExprContext::LBRACK() {
  return getToken(LangParser::LBRACK, 0);
}

LangParser::ExprListContext* LangParser::PlaceExprContext::exprList() {
  return getRuleContext<LangParser::ExprListContext>(0);
}

tree::TerminalNode* LangParser::PlaceExprContext::RBRACK() {
  return getToken(LangParser::RBRACK, 0);
}


size_t LangParser::PlaceExprContext::getRuleIndex() const {
  return LangParser::RulePlaceExpr;
}

void LangParser::PlaceExprContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterPlaceExpr(this);
}

void LangParser::PlaceExprContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitPlaceExpr(this);
}


std::any LangParser::PlaceExprContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<LangVisitor*>(visitor))
    return parserVisitor->visitPlaceExpr(this);
  else
    return visitor->visitChildren(this);
}


LangParser::PlaceExprContext* LangParser::placeExpr() {
   return placeExpr(0);
}

LangParser::PlaceExprContext* LangParser::placeExpr(int precedence) {
  ParserRuleContext *parentContext = _ctx;
  size_t parentState = getState();
  LangParser::PlaceExprContext *_localctx = _tracker.createInstance<PlaceExprContext>(_ctx, parentState);
  LangParser::PlaceExprContext *previousContext = _localctx;
  (void)previousContext; // Silence compiler, in case the context is not used by generated code.
  size_t startState = 46;
  enterRecursionRule(_localctx, 46, LangParser::RulePlaceExpr, precedence);

    

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    unrollRecursionContexts(parentContext);
  });
  try {
    size_t alt;
    enterOuterAlt(_localctx, 1);
    setState(264);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case LangParser::LPAREN: {
        setState(259);
        match(LangParser::LPAREN);
        setState(260);
        placeExpr(0);
        setState(261);
        match(LangParser::RPAREN);
        break;
      }

      case LangParser::IDENTIFIER: {
        setState(263);
        match(LangParser::IDENTIFIER);
        break;
      }

    default:
      throw NoViableAltException(this);
    }
    _ctx->stop = _input->LT(-1);
    setState(273);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 21, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        if (!_parseListeners.empty())
          triggerExitRuleEvent();
        previousContext = _localctx;
        _localctx = _tracker.createInstance<PlaceExprContext>(parentContext, parentState);
        pushNewRecursionContext(_localctx, startState, RulePlaceExpr);
        setState(266);

        if (!(precpred(_ctx, 3))) throw FailedPredicateException(this, "precpred(_ctx, 3)");

        setState(267);
        match(LangParser::LBRACK);
        setState(268);
        exprList();
        setState(269);
        match(LangParser::RBRACK); 
      }
      setState(275);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 21, _ctx);
    }
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }
  return _localctx;
}

//----------------- UnOpContext ------------------------------------------------------------------

LangParser::UnOpContext::UnOpContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* LangParser::UnOpContext::PLUS() {
  return getToken(LangParser::PLUS, 0);
}

tree::TerminalNode* LangParser::UnOpContext::MINUS() {
  return getToken(LangParser::MINUS, 0);
}

tree::TerminalNode* LangParser::UnOpContext::LOGNOT() {
  return getToken(LangParser::LOGNOT, 0);
}

tree::TerminalNode* LangParser::UnOpContext::BITNOT() {
  return getToken(LangParser::BITNOT, 0);
}


size_t LangParser::UnOpContext::getRuleIndex() const {
  return LangParser::RuleUnOp;
}

void LangParser::UnOpContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterUnOp(this);
}

void LangParser::UnOpContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitUnOp(this);
}


std::any LangParser::UnOpContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<LangVisitor*>(visitor))
    return parserVisitor->visitUnOp(this);
  else
    return visitor->visitChildren(this);
}

LangParser::UnOpContext* LangParser::unOp() {
  UnOpContext *_localctx = _tracker.createInstance<UnOpContext>(_ctx, getState());
  enterRule(_localctx, 48, LangParser::RuleUnOp);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(276);
    _la = _input->LA(1);
    if (!((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 9147962512900096) != 0))) {
    _errHandler->recoverInline(this);
    }
    else {
      _errHandler->reportMatch(this);
      consume();
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- LiteralContext ------------------------------------------------------------------

LangParser::LiteralContext::LiteralContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* LangParser::LiteralContext::KW_TRUE() {
  return getToken(LangParser::KW_TRUE, 0);
}

tree::TerminalNode* LangParser::LiteralContext::KW_FALSE() {
  return getToken(LangParser::KW_FALSE, 0);
}

tree::TerminalNode* LangParser::LiteralContext::STR() {
  return getToken(LangParser::STR, 0);
}

tree::TerminalNode* LangParser::LiteralContext::CHAR() {
  return getToken(LangParser::CHAR, 0);
}

tree::TerminalNode* LangParser::LiteralContext::HEX() {
  return getToken(LangParser::HEX, 0);
}

tree::TerminalNode* LangParser::LiteralContext::BITS() {
  return getToken(LangParser::BITS, 0);
}

tree::TerminalNode* LangParser::LiteralContext::DEC() {
  return getToken(LangParser::DEC, 0);
}


size_t LangParser::LiteralContext::getRuleIndex() const {
  return LangParser::RuleLiteral;
}

void LangParser::LiteralContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterLiteral(this);
}

void LangParser::LiteralContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitLiteral(this);
}


std::any LangParser::LiteralContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<LangVisitor*>(visitor))
    return parserVisitor->visitLiteral(this);
  else
    return visitor->visitChildren(this);
}

LangParser::LiteralContext* LangParser::literal() {
  LiteralContext *_localctx = _tracker.createInstance<LiteralContext>(_ctx, getState());
  enterRule(_localctx, 50, LangParser::RuleLiteral);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(278);
    _la = _input->LA(1);
    if (!((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 1116892707587907584) != 0))) {
    _errHandler->recoverInline(this);
    }
    else {
      _errHandler->reportMatch(this);
      consume();
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ExprListContext ------------------------------------------------------------------

LangParser::ExprListContext::ExprListContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<LangParser::ExprContext *> LangParser::ExprListContext::expr() {
  return getRuleContexts<LangParser::ExprContext>();
}

LangParser::ExprContext* LangParser::ExprListContext::expr(size_t i) {
  return getRuleContext<LangParser::ExprContext>(i);
}

std::vector<tree::TerminalNode *> LangParser::ExprListContext::COMMA() {
  return getTokens(LangParser::COMMA);
}

tree::TerminalNode* LangParser::ExprListContext::COMMA(size_t i) {
  return getToken(LangParser::COMMA, i);
}


size_t LangParser::ExprListContext::getRuleIndex() const {
  return LangParser::RuleExprList;
}

void LangParser::ExprListContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterExprList(this);
}

void LangParser::ExprListContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<LangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitExprList(this);
}


std::any LangParser::ExprListContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<LangVisitor*>(visitor))
    return parserVisitor->visitExprList(this);
  else
    return visitor->visitChildren(this);
}

LangParser::ExprListContext* LangParser::exprList() {
  ExprListContext *_localctx = _tracker.createInstance<ExprListContext>(_ctx, getState());
  enterRule(_localctx, 52, LangParser::RuleExprList);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(288);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 1144055343488196608) != 0)) {
      setState(280);
      expr(0);
      setState(285);
      _errHandler->sync(this);
      _la = _input->LA(1);
      while (_la == LangParser::COMMA) {
        setState(281);
        match(LangParser::COMMA);
        setState(282);
        expr(0);
        setState(287);
        _errHandler->sync(this);
        _la = _input->LA(1);
      }
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

bool LangParser::sempred(RuleContext *context, size_t ruleIndex, size_t predicateIndex) {
  switch (ruleIndex) {
    case 20: return exprSempred(antlrcpp::downCast<ExprContext *>(context), predicateIndex);
    case 21: return indexExprSempred(antlrcpp::downCast<IndexExprContext *>(context), predicateIndex);
    case 23: return placeExprSempred(antlrcpp::downCast<PlaceExprContext *>(context), predicateIndex);

  default:
    break;
  }
  return true;
}

bool LangParser::exprSempred(ExprContext *_localctx, size_t predicateIndex) {
  switch (predicateIndex) {
    case 0: return precpred(_ctx, 11);
    case 1: return precpred(_ctx, 10);
    case 2: return precpred(_ctx, 9);
    case 3: return precpred(_ctx, 8);
    case 4: return precpred(_ctx, 7);
    case 5: return precpred(_ctx, 6);
    case 6: return precpred(_ctx, 5);
    case 7: return precpred(_ctx, 4);
    case 8: return precpred(_ctx, 3);
    case 9: return precpred(_ctx, 2);

  default:
    break;
  }
  return true;
}

bool LangParser::indexExprSempred(IndexExprContext *_localctx, size_t predicateIndex) {
  switch (predicateIndex) {
    case 10: return precpred(_ctx, 2);

  default:
    break;
  }
  return true;
}

bool LangParser::placeExprSempred(PlaceExprContext *_localctx, size_t predicateIndex) {
  switch (predicateIndex) {
    case 11: return precpred(_ctx, 3);

  default:
    break;
  }
  return true;
}

void LangParser::initialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  langParserInitialize();
#else
  ::antlr4::internal::call_once(langParserOnceFlag, langParserInitialize);
#endif
}
