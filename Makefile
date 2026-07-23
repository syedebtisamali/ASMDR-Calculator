CC := gcc
CFLAGS := -std=c11 -Wall -Wextra -pedantic
TARGET := asmdr
SRC := asmdr.c

.PHONY: all clean

all: $(TARGET)

$(TARGET): $(SRC)
	$(CC) $(CFLAGS) -o $(TARGET) $(SRC)

clean:
	rm -f $(TARGET)