CC=gcc
CFLAGS=-g -Wall
TARGET=Lab2_3.out
OBJS=Lab2_3.o

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $@ $(OBJS)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f *.o $(TARGET)
