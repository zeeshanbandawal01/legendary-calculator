CC = gcc
CFLAGS = -Wall -Wextra -std=c99

all: out

out: calculator.o operations.o
	$(CC) $(CFLAGS) -o out calculator.o operations.o

calculator.o: calculator.c
	$(CC) $(CFLAGS) -c calculator.c -o calculator.o

operations.o: operations.c
	$(CC) $(CFLAGS) -c operations.c -o operations.o

clean:
	rm -f out *.o