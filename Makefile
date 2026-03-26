CC=gcc
CFLAGS=-Wall
TARGET=todo_app

all: $(TARGET)

$(TARGET): main.o todo.o
	$(CC) $(CFLAGS) -o $(TARGET) main.o todo.o

main.o: main.c todo.h
	$(CC) $(CFLAGS) -c main.c

todo.o: todo.c todo.h
	$(CC) $(CFLAGS) -c todo.c

clean:
	rm -f *.o $(TARGET)
