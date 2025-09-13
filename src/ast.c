#include "stdlib.h"
#include "stdio.h"
#include "string.h"
#include "ast.h"


ASTNode* create_literal_node(const lit_type lit_type, void* value) {
    ASTNode* node = malloc(sizeof(ASTNode));
    node->type = EXPR_LITERAL;
    node->literal.lit_type = lit_type;
    switch (lit_type) {
        case LIT_INT:
            node->literal.int_val = *(int*)value;
            break;
        case LIT_FLOAT:
            node->literal.float_val = *(float*)value;
            break;
        case LIT_STRING:
            node->literal.str_val = strdup((char*)value);
            break;
        case LIT_CHAR:
            node->literal.char_val = *(char*)value;
            break;
    }
    return node;
}

ASTNode* create_binary_op_node(const op_type op, ASTNode* left, ASTNode* right) {
    ASTNode* node = malloc(sizeof(ASTNode));
    node->type = EXPR_BINARY_OP;
    node->binary_op.op = op;
    node->binary_op.left = left;
    node->binary_op.right = right;
    return node;
}

void print_node(ASTNode* node, const int indent) {
    if (!node) return;
    for (int i = 0; i < indent; i++) printf("  ");
    switch (node->type) {
        case EXPR_LITERAL:
            literal_print_handler(node->literal);
            break;
        case EXPR_BINARY_OP:
            binary_op_print_handler(node->binary_op);
            print_node(node->binary_op.left, indent + 1);
            print_node(node->binary_op.right, indent + 1);
            break;
        case EXPR_VARIABLE:
            printf("Variable: %s\n", node->variable.name);
            break;
        default:
            printf("Unknown node type\n");
            break;
    }
}

void literal_print_handler(const literal l) {
    switch (l.lit_type) {
        case LIT_INT:
            printf("Literal (int): %d\n", l.int_val);
            break;
        case LIT_FLOAT:
            printf("Literal (float): %f\n", l.float_val);
            break;
        case LIT_STRING:
            printf("Literal (string): \"%s\"\n", l.str_val);
            break;
        case LIT_CHAR:
            printf("Literal (char): '%c'\n", l.char_val);
            break;
        default:
            perror("Invalid literal type\n");
            break;
    }
}

void binary_op_print_handler(const binary_op b) {
    printf("Binary Operation: ");
    switch (b.op)
    {
        case OP_PLUS: printf("+\n"); break;
        case OP_MINUS: printf("-\n"); break;
        case OP_MULTIPLY: printf("*\n"); break;
        case OP_DIVIDE: printf("/\n"); break;
        case OP_ASSIGN: printf("=\n"); break;
        case OP_EQUAL: printf("==\n"); break;
        case OP_NOT_EQUAL: printf("!=\n"); break;
        case OP_LESS: printf("<\n"); break;
        case OP_LESS_EQUAL: printf("<=\n"); break;
        case OP_GREATER: printf(">\n"); break;
        case OP_GREATER_EQUAL: printf(">=\n"); break;
    }
}

