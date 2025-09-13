#ifndef TYPES_H
#define TYPES_H

typedef enum expr_type {
    EXPR_LITERAL,
    EXPR_BINARY_OP,
    EXPR_VARIABLE,
    EXPR_FUNCTION_CALL
} expr_type;

typedef enum lit_type {
    LIT_INT,
    LIT_FLOAT,
    LIT_STRING,
    LIT_CHAR
} lit_type;



typedef enum op_type {
    OP_PLUS,
    OP_MINUS,
    OP_MULTIPLY,
    OP_DIVIDE,
    OP_ASSIGN,
    OP_EQUAL,
    OP_NOT_EQUAL,
    OP_LESS,
    OP_LESS_EQUAL,
    OP_GREATER,
    OP_GREATER_EQUAL
} op_type;

#endif
