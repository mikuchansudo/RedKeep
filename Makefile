```makefile id="rkcode2"
CC=gcc
CFLAGS=-Iinclude -Wall -Wextra -O2
SRC=src/main.c src/store.c src/entry.c src/parser.c src/utils.c src/menu.c
OUT=bin/RedKeep

all:
	mkdir -p bin
	$(CC) $(CFLAGS) $(SRC) -o $(OUT)

clean:
	rm -f $(OUT)