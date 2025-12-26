CC = gcc
CFLAGS = -Wall -g

TARGET = parser_demo

all: $(TARGET)

$(TARGET): main.o parser.o
	$(CC) $(CFLAGS) -o $@ $^

main.o: main.c parser.h
	$(CC) $(CFLAGS) -c main.c

parser.o: parser.c parser.h
	$(CC) $(CFLAGS) -c parser.c

clean:
	rm -f *.o $(TARGET)
