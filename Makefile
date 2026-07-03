CC = gcc

SRC = src/main.c \
      src/grid.c \
      src/snake.c \
			src/apple.c

TARGET = game.exe

CFLAGS = -Iincludes \
         -ID:/cLibraries/SDL3/x86_64-w64-mingw32/include

LDFLAGS = -LD:/cLibraries/SDL3/x86_64-w64-mingw32/lib \
          -lSDL3

$(TARGET): $(SRC)
	$(CC) $(SRC) $(CFLAGS) $(LDFLAGS) -o $(TARGET)

clean:
	del /Q $(TARGET)
