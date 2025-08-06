CC=gcc
CFLAGS= -Wall -Wextra -Werror --std=c11 -D_POSIX_C_SOURCE=200809L
LDLIBS = -lcheck -lm -lncurses
GCOV_FLAGS = --coverage
DEBUGFLAGS= -g -fsanitize=address

OS = $(shell uname -s)
ifeq ($(OS),Linux)
	LDLIBS := $(LDLIBS) -lsubunit
endif

TETRIS_SRC=./brick_game/tetris
CLI_SRC=./gui/cli

SRC_FILES=$(wildcard $(TETRIS_SRC)/src/*.c)
OBJ_FILES=$(patsubst %.c,%.o, $(SRC_FILES))

TARGET=SHIT
TEST_TARGET=$(TARGET)_test

LOGS_F=reports
HTML_F=html

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

all:
	$(CC) $(CFLAGS) $(SRC_FILES) $(CLI_SRC)/main.c -o $(TARGET) $(LDLIBS)
	valgrind --tool=memcheck --leak-check=full --log-file=valgrind.log ./$(TARGET)
# 	./$(TARGET)

install:

uninstall:

dvi:

dist:


$(TARGET).a: $(OBJ_FILES)
	ar rc $@ $^
	ranlib $@ # in case ar doesn't have s flag
    
test: $(TETRIS_SRC)/tests/*.c $(SRC_FILES)
	$(CC) $(CFLAGS) $^ -o $@ $(LDLIBS)
	./$@

clean:
	rm -f test
	rm -f functions/*.gcno functions/*.gcda 
	rm -f tests/*.gcno tests/*.gcda
	rm -f auxiliary/*.gcno auxiliary/*.gcda
	rm -f $(OBJ_FILES)
	rm -f $(TARGET).a
	rm -rf $(HTML_F)
	rm -rf $(LOGS_F)

rebuild: clean all

debug: CFLAGS += $(DEBUGFLAGS)
debug: rebuild

gcov_report: $(TETRIS_SRC)/tests/*.c $(SRC_FILES)
	mkdir -p $(LOGS_F)
	$(CC) $(CFLAGS) $(GCOV_FLAGS) $^ -o $(LOGS_F)/$(TEST_TARGET) $(LDLIBS)
	./$(LOGS_F)/$(TEST_TARGET) ||:
	lcov -t "Test" -d $(LOGS_F) -c -o $(LOGS_F)/$(TEST_TARGET).info
	genhtml $(LOGS_F)/$(TEST_TARGET).info -o $(HTML_F)
	open $(HTML_F)/index.html

memleak: $(TETRIS_SRC)/tests/*.c $(SRC_FILES)
	mkdir -p $(LOGS_F)
	$(CC) $(CFLAGS) $(GCOV_FLAGS) $^ -o $(LOGS_F)/$@ $(LDLIBS)
ifeq ($(OS),Darwin)
	leaks -atExit -- ./$(LOGS_F)/$@ > $(LOGS_F)/leaks.log
	grep -n "LEAK:" $(LOGS_F)/leaks.log ||:
else ifeq ($(OS),Linux)
	valgrind --tool=memcheck --leak-check=full --log-file=$(LOGS_F)/valgrind.log ./$(LOGS_F)/$@
	grep -n "ERROR SUMMARY:" $(LOGS_F)/valgrind.log | grep -v "0 errors" ||:
endif

cppcheck: $(SRC_FILES) s21_matrix.h s21_auxiliary.h
	cppcheck --enable=all --std=c11 --suppress=missingIncludeSystem $^

.PHONY: all clean rebuild debug memleak gcov_report
