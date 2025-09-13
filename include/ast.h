#ifndef AST_H
#define AST_H

#include "types.h"

typedef struct literal {
    lit_type lit_type;
    union {
        int int_val;
        float float_val;
        char *str_val;
        char char_val;
    };
} literal;

typedef struct type_identifier {
    char *name;
} type_identifier;

typedef struct binary_op {
    op_type op;
    struct ASTNode *left;
    struct ASTNode *right;
} binary_op;

typedef struct unary_op {
    op_type op;
    struct ASTNode *operand;
} unary_op;

typedef struct variable {
    char *name;
} variable;

typedef struct function_call {
    char *func_name;
    struct ASTNode **args;
    int arg_count;
} function_call;

typedef struct ASTNode {
    expr_type type;
    union {
        literal literal;
        binary_op binary_op;
        unary_op unary_op;
        variable variable;
        function_call function_call;
    };
} ASTNode;

ASTNode* node_buffer;

ASTNode* create_literal_node(lit_type lit_type, void* value);
ASTNode* create_binary_op_node(op_type op, ASTNode* left, ASTNode* right);
ASTNode* create_unary_op_node(op_type op, ASTNode* operand);
ASTNode* create_variable_node(const char* name);
ASTNode* create_function_call_node(const char* func_name, ASTNode** args, int arg_count);

void literal_print_handler(literal l);
void binary_op_print_handler(binary_op b);

void print_node(ASTNode* node, int indent);
void print_ast(ASTNode* node);

#endif
