#ifndef CFG_H
#define CFG_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Define the structure for the Control Flow Graph (CFG)
typedef struct {
    Token* entry;
    Token* exit;
} CFG;

// Function prototypes
CFG* buildCFG(Token* tokens);
void freeCFG(CFG* cfg);

#endif // CFG_H