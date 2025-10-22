#include "antlr4-runtime.h"
#include "LangLexer.h"
#include "LangParser.h"
#include "LangVisitor.h"
#include "LangVisitorImpl.h"
#include "LangErrorListener.h"
#include "LangLib.h"


using namespace antlr4;


ParseResult* parse(const char* c_input) {
	ANTLRInputStream input(c_input);
	LangLexer lexer(&input);
	CommonTokenStream tokens(&lexer);
	LangParser parser(&tokens);

	parser.removeErrorListeners();
	LangErrorListener err_listener;
	parser.addErrorListener(&err_listener);

	auto tree = parser.source();
	
	size_t count = err_listener.errors.size();
	auto el = el_create(count);

	for (size_t i = 0; i < count; ++i) {
		el->errors[i] = strdup(err_listener.errors[i].c_str());
	}
	
	//std::cout << "Parse Tree: " << tree->toStringTree(parser, true) << std::endl;

	LangVisitorImpl visitor;

	auto c_tree = visitor.visit(tree);

	auto pn = std::any_cast<ParseNode*>(c_tree);

	auto pr = pr_create(pn, el);

	return pr;
}

