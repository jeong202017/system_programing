# Lab2_2 Makefile
CC=gcc
CFLAGS=-g -Wall

TARGET1=Lab2_2.out
TARGET2=Lab2_2bin.out
OBJS1=Lab2_2.o
OBJS2=Lab2_2bin.o

all: $(TARGET1) $(TARGET2)

$(TARGET1): $(OBJS1)
	$(CC) $(CFLAGS) -o $@ $(OBJS1)

$(TARGET2): $(OBJS2)
	$(CC) $(CFLAGS) -o $@ $(OBJS2)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f *.o $(TARGET1) $(TARGET2) Lab2_2bin.dat
