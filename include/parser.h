#ifndef PARSER_H
#define PARSER_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

// Define the structure for the abstract syntax tree (AST)
typedef struct {
    char* code;
    int line;
} Token;

// Function prototypes
Token* parseSource(const char* source);
void freeToken(Token* token);

#endif // PARSER_H