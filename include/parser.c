#include "parser.h"

// Internal function to tokenize the input source
Token* tokenizeSource(const char* source) {
    // Tokenization logic here
    return NULL;
}

// Parse the source code into a list of tokens
Token* parseSource(const char* source) {
    Token* tokens = tokenizeSource(source);
    // Parse tokens into AST
    // ...
    return tokens;
}

void freeToken(Token* token) {
    free(token->code);
    free(token);
}