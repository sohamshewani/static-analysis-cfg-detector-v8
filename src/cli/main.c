#include <stdio.h>
#include <stdlib.h>
#include "parser.h"
#include "cfg.h"
#include "deadcode-detector.h"
#include "memory-leak-detector.h"

int main(int argc, char* argv[]) {
    if (argc != 2) {
        fprintf(stderr, "Usage: %s <source_file>", argv[0]);
        return 1;
    }

    char* source = malloc(1024 * sizeof(char));
    FILE* file = fopen(argv[1], "r");
    if (!file) {
        perror("Failed to open file");
        return 1;
    }

    // Read the source code
    fread(source, 1, 1024, file);
    fclose(file);

    // Parse the source code
    Token* tokens = parseSource(source);
    if (!tokens) {
        fprintf(stderr, "Failed to parse source code");
        free(source);
        return 1;
    }

    // Build the CFG
    CFG* cfg = buildCFG(tokens);
    if (!cfg) {
        fprintf(stderr, "Failed to build CFG");
        freeToken(tokens);
        return 1;
    }

    // Detect dead code
    detectDeadCode(cfg);

    // Detect memory leaks
    detectMemoryLeak(tokens);

    // Free allocated resources
    free(source);
    freeToken(tokens);
    freeCFG(cfg);

    return 0;
}