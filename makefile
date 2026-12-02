CC = gcc
CFLAGS = -Wall -Wextra -g
LDFLAGS = -lm

TARGET = trabalho
SRCS = trabalho.c trabalhoGP.c
OBJS = $(SRCS:.c=.o)
HDRS = trabalhoGP.h

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CC) $(OBJS) -o $(TARGET) $(LDFLAGS)

%.o: %.c $(HDRS)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS) $(TARGET)