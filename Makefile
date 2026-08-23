CC = gcc
CFLAGS = -Wall -Wextra -std=c11 -O2

SRCS = $(wildcard exercicio*.c)

ifeq ($(OS),Windows_NT)
    EXECS = $(SRCS:.c=.exe)
    RM = cmd /C del /Q /F
else
    EXECS = $(SRCS:.c=)
    RM = rm -f
endif

all: $(EXECS)

%.exe: %.c
	$(CC) $(CFLAGS) $< -o $@

%: %.c
	$(CC) $(CFLAGS) $< -o $@

clean:
	$(RM) $(EXECS)