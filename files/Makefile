CC = gcc
CFLAGS = -g -Wall
TARGET = main

all: $(TARGET)

$(TARGET): 
	$(CC) $(CFLAGS) -c lexer.c parser.c utils.c
	$(CC) $(CFLAGS) -o p $(TARGET).c lexer.o parser.o utils.o


clean:
	$(RM) p
