grammar Lang;

// --------- PARSER RULES ---------

source: sourceItem*;

sourceItem: funcDef;

funcDef: KW_METHOD funcSignature (body|SEMI) ;

funcSignature: IDENTIFIER LPAREN argDefList RPAREN (COLON typeRef)? ;


argDefList: (argDef (COMMA argDef)*)?;

argDef: IDENTIFIER (COLON typeRef)?;


typeRef: builtinType | customType | arrayType;

builtinType: KW_BOOL|KW_BYTE|KW_INT|KW_UINT|KW_LONG|KW_ULONG|KW_CHAR|KW_STRING;
customType: IDENTIFIER;
arrayType: KW_ARRAY LBRACK (COMMA)* RBRACK KW_OF typeRef;


body: (KW_VAR (identifierList (COLON typeRef)? SEMI)*)? blockStmt;

identifierList: (IDENTIFIER (COMMA IDENTIFIER)*)?;


statement
    : ifStmt 
    | blockStmt 
    | whileStmt 
    | doStmt 
    | breakStmt 
    | returnStmt
    | expressionStmt;

ifStmt: KW_IF expr KW_THEN statement (KW_ELSE statement)?;
blockStmt: KW_BEGIN statement* KW_END SEMI;
whileStmt: KW_WHILE expr KW_DO statement;
doStmt: KW_REPEAT statement (KW_WHILE|KW_UNTIL) expr SEMI;
breakStmt: KW_BREAK SEMI;
returnStmt: KW_RETURN expr SEMI;
expressionStmt: expr SEMI;

expr
    : IDENTIFIER #Id
    | literal #Lit
    | LPAREN expr RPAREN #Paren
    | callExpr  #Call
    | indexExpr #Index
    // unary expressions
    | unOp expr #Unary
    // binary expressions
    | expr (STAR|SLASH|PERCENT) expr #Mult
    | expr (PLUS|MINUS) expr #Add
    | expr (LSHIFT|RSHIFT) expr #Shift
    | expr (LT|LE|GT|GE) expr #Relation
    | expr (EQUAL|NOTEQUAL) expr #Equality
    | expr BITAND expr #BitAnd
    | expr BITXOR expr #BitXor
    | expr BITOR expr #BitOr
    | expr LOGAND expr #LogAnd
    | expr LOGOR expr #LogOr
    // assign expression
    | placeExpr ASSIGN expr #Assign
    ;


indexExpr
    : indexExpr (LBRACK exprList RBRACK)
    | (IDENTIFIER|STR)
    ;

callExpr: IDENTIFIER (LPAREN exprList RPAREN);

placeExpr
    : placeExpr (LBRACK exprList RBRACK)
    | LPAREN placeExpr RPAREN
    | IDENTIFIER;


// primary
//     : IDENTIFIER
//     | literal
//     | LPAREN expr RPAREN;


unOp
    : PLUS|MINUS|LOGNOT|BITNOT;

literal: KW_TRUE|KW_FALSE|STR|CHAR|HEX|BITS|DEC;

exprList: (expr (COMMA expr)*)?;


// --------- LEXER RULES ----------

KW_METHOD : 'method' ;
KW_VAR    : 'var' ;
KW_BEGIN  : 'begin' ;
KW_END    : 'end' ;
KW_IF     : 'if' ;
KW_THEN   : 'then' ;
KW_ELSE   : 'else' ;
KW_WHILE  : 'while' ;
KW_DO     : 'do' ;
KW_REPEAT : 'repeat' ;
KW_UNTIL  : 'until' ;
KW_BREAK  : 'break' ;

KW_TRUE   : 'true' ;
KW_FALSE  : 'false' ;

KW_ARRAY  : 'array' ;
KW_OF     : 'of' ;

KW_RETURN : 'return' ;

KW_BOOL   : 'bool' ;
KW_BYTE   : 'byte' ;
KW_INT    : 'int' ;
KW_UINT   : 'uint' ;
KW_LONG   : 'long' ;
KW_ULONG  : 'ulong' ;
KW_CHAR   : 'char' ;
KW_STRING : 'string' ;

ASSIGN   : ':=' ;
NOTEQUAL : '!=' ;
LE       : '<=' ;
GE       : '>=' ;
LT       : '<' ;
GT       : '>' ;
EQUAL    : '==' ;

PLUS      : '+' ;
MINUS     : '-' ;
STAR      : '*' ;
SLASH     : '/' ;
PERCENT   : '%' ;

LPAREN    : '(' ;
RPAREN    : ')' ;
LBRACK    : '[' ;
RBRACK    : ']' ;
SEMI      : ';' ;
COMMA     : ',' ;
COLON     : ':' ;

LOGAND   : '&&' ;
LOGOR    : '||' ;
LOGNOT   : '!' ;

BITAND    : '&' ;
BITOR     : '|' ;
BITXOR    : '^' ;
LSHIFT    : '<<';
RSHIFT    : '>>';
BITNOT    : '~' ;

IDENTIFIER : [a-zA-Z_][a-zA-Z_0-9]*; // идентификатор
STR : '"' (~["\\] | '\\' .)* '"'; // строка, окруженная двойными кавычками
CHAR : '\'' ~['] '\''; // одиночный символ в одинарных кавычках
HEX : '0' [xX] [0-9A-Fa-f]+; // шестнадцатеричный литерал
BITS : '0' [bB] [01]+; // битовый литерал
DEC: [0-9]+; // десятичный литерал
BOOL: KW_TRUE|KW_FALSE; // булевский литерал


// ---------- Whitespace & Comments ----------
WS : [ \t\r\n]+ -> skip;

LINE_COMMENT : '//' ~[\r\n]* -> skip;

BLOCK_COMMENT : '/*' .*? '*/' -> skip;


