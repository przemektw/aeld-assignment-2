CROSS_COMPILE ?=
CC = $(CROSS_COMPILE)gcc

CFLAGS = -Wall -Werror -g

TARGET = writer
OBJS = writer.o

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(TARGET)

writer.o: writer.c
	$(CC) $(CFLAGS) -c writer.c -o writer.o

clean:
	rm -f $(TARGET) $(OBJS)

.PHONY: all clean
