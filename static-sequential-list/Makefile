CC       := gcc
CFLAGS   := -Wall -Wextra -std=c11
INCLUDES := -I. -Iunity

LISTA    := lista.c
UNITY    := unity/unity.c
TEST_DIR := tests/lista

TEST_SRCS := $(wildcard $(TEST_DIR)/test_*.c)
TEST_BINS := $(patsubst $(TEST_DIR)/test_%.c,test_lista_%,$(TEST_SRCS))

.PHONY: all test clean programa

all: test

test: $(TEST_BINS)
	@for bin in $(TEST_BINS); do \
		echo "==> $$bin"; \
		./$$bin || exit 1; \
	done

test_lista_%: $(TEST_DIR)/test_%.c $(LISTA) $(UNITY)
	$(CC) $(CFLAGS) $(INCLUDES) -o $@ $^

test-%: test_lista_%
	./$<

programa: main.c $(LISTA)
	$(CC) $(CFLAGS) $(INCLUDES) -o $@ $^

clean:
	rm -f test_lista_* programa
