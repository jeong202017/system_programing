CC=gcc
CFLAGS=-g -Wall
OBJS=Lab2_1.o
TARGET=Lab2_1.out

all: $(TARGET)

clean:

	rm -f *.o
	rm -f $(TARGET)
	rm -f output.txt

$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $@ $(OBJS)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@