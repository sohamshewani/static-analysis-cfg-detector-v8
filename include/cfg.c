#include "cfg.h"

// Internal function to build the CFG
CFG* buildCFG(Token* tokens) {
    // CFG building logic here
    return NULL;
}

void freeCFG(CFG* cfg) {
    free(cfg->entry);
    free(cfg->exit);
    free(cfg);
}