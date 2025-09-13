%{
#include <stdio.h>

int yylex(void);
int yyerror(const char *s) {
    fprintf(stderr, "Parse error: %s\n", s);
    return 0;
}

int variables[26]; // For storing variable values
%}

%union {
    int ival;
    float fval;
    char *sval;
    char cval;
}

%token <ival> ID NUMBER
%left '='

%%

program:
    | program statement
    ;

statement:
    assignment '\n'
    | NUMBER '\n'
    ;

expr:
    NUMBER

%%

// Lexer for single-letter variables and numbers
int yylex(void) {

int c;
    while ((c = getchar()) == ' ' || c == '\t') ;
    if (c >= 'a' && c <= 'z') {
            yylval.ival = c;
            return ID;
      }
    if (c >= '0' && c <= '9') {
        yylval.ival = c - '0';
        return NUMBER;
    }
    if (c == '=') return '=';
    if (c == '\n') return '\n';
    if (c == EOF) return 0;
    return c;
}

