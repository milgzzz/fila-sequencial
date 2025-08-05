CC = gcc
CFLAGS = -Wall -Wextra -std=c99

all: fila

fila: main.o fila.o
	$(CC) $(CFLAGS) -o fila main.o fila.o

main.o: main.c fila.h
	$(CC) $(CFLAGS) -c main.c

fila.o: fila.c fila.h
	$(CC) $(CFLAGS) -c fila.c

clean:
	rm -f *.o fila

test: fila
	./fila