CC = gcc
CFLAGS = -Wall -Wextra

SOURCES = main.c insert.c compare.c addition.c subtraction.c multiplication.c division.c

TARGET = apc

all:
	$(CC) $(CFLAGS) $(SOURCES) -o $(TARGET)

clean:
	rm -f $(TARGET)