CC=gcc
CFLAGS=-Wall -Werror -Iinclude

all: static-analysis-cfg-detector

static-analysis-cfg-detector: src/cli/main.o
	$(CC) $(CFLAGS) -o static-analysis-cfg-detector src/cli/main.o

clean:
	rm -f static-analysis-cfg-detector src/cli/main.o

src/cli/main.o: src/cli/main.c include/parser.h include/cfg.h include/deadcode-detector.h include/memory-leak-detector.h
	$(CC) $(CFLAGS) -c src/cli/main.c
