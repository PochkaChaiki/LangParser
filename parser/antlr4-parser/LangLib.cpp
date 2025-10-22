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

//int main() {
//
//	const char* c_input("method main() : string"
//		"\nvar i : int;"
//		"\ns: string;"
//		"\narr: array[] of array , ] of int;"
//		"\n    begin"
//		"\n"
//		"\n        i := 1 + 2 * 3;"
//		"\ns:= \"sd\";"
//		"\ni:= arr[0][1, 3 * 2 + 1];"
//		"\n    (((arr)[0])[1]) := 3;"
//		"\ns:= (t(arr[0]) + 1) * 3;"
//		"\ni:= 3 * (2 + 5 & 4);"
//		"\ni:= -i + 1;"
//		"\n    if i > 34 ^ 4 & 2 then"
//		"\n        s := \"Hellow,\";"
//		"\n    else"
//		"\n        while i > 0 do"
//		"\n            begin"
//		"\n            s := s + \"orld!\";"
//		"\ni:= i - 1;"
//		"\n    end;"
//		"\ns:= s + \"\n\t\rLA\\\"\";"
//		"\n    return s;"
//		"\n    end; ");
//
//	auto res = parse(c_input);
//	return 0;
//}
