TARGET = browser_exit

OBJS = source/main.o

CC = clang
CFLAGS = -Wall -O2

all: $(TARGET).elf

$(TARGET).elf: $(OBJS)
	$(CC) $(OBJS) -o $(TARGET).elf

source/main.o: source/main.c
	$(CC) $(CFLAGS) -c source/main.c -o source/main.o

clean:
	rm -f $(OBJS) $(TARGET).elf

.PHONY: all clean
