CC = gcc
CFLAGS = -Wall -Wextra -g
LDFLAGS = -lm

TARGET = trabalho
SRCS = main-team-9.c functions-team-9.c
OBJS = $(SRCS:.c=.o)
HDRS = functions-team-9.h

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CC) $(OBJS) -o $(TARGET) $(LDFLAGS)

%.o: %.c $(HDRS)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS) $(TARGET)