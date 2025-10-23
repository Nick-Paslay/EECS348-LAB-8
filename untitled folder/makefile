
CC = gcc
CFLAGS = -Wall -Wextra -std=c11
PROB1 = problem_1
PROB2 = problem_2
all: $(PROB1) $(PROB2)
$(PROB1): problem_1.c
	$(CC) $(CFLAGS) -o $(PROB1) problem_1.c
$(PROB2): problem_2.c
	$(CC) $(CFLAGS) -o $(PROB2) problem_2.c
run1: $(PROB1)
	./$(PROB1)
run2: $(PROB2)
	./$(PROB2)
clean:
	rm -f $(PROB1) $(PROB2)
