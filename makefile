CC = gcc
CFLAGS = -Wall
TARGET = major1
SOURCES = major1.c clz.c endian.c rotate.c parity.c

$(TARGET):
	$(CC) $(CFLAGS) $(SOURCES) -o $(TARGET)

clean:
	rm -f $(TARGET)