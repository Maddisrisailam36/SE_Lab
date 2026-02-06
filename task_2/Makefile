CC = gcc
CFLAGS = -Iinclude -Wall -Wextra -O2
OBJ = src/main.o src/validation.o src/computation.o src/input.o src/display.o src/statistics.o
TARGET = student_result_system.exe

$(TARGET): $(OBJ)
	$(CC) $(CFLAGS) -o $(TARGET) $(OBJ)

src/%.o: src/%.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	del /Q $(OBJ) $(TARGET)

.PHONY: clean
