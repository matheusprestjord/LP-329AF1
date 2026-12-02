CC ?= cc
CFLAGS ?= -std=c17 -Wall -Wextra -Wpedantic
LDLIBS += -lm

ifeq ($(OS),Windows_NT)
TARGET = trabalho.exe
else
TARGET = trabalho
endif

OBJECTS = main-team-9.o functions-team-9.o

.PHONY: all run clean

all: $(TARGET)

$(TARGET): $(OBJECTS)
	$(CC) $(LDFLAGS) -o $@ $^ $(LDLIBS)

%.o: %.c functions-team-9.h
	$(CC) $(CPPFLAGS) $(CFLAGS) -c $< -o $@

run: $(TARGET)
	./$(TARGET)

clean:
	$(RM) $(OBJECTS) $(TARGET)
