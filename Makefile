CC = gcc
CFLAGS = -g -std=c17
RM = rm -f

default: all

all: watermark

watermark: watermark.c
	$(CC) $(CFLAGS) -o watermark watermark.c main.c

clean:
	$(RM) watermark