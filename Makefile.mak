CC = gcc
CFLAGS = -Wall -Wextra

all: score temperature

score: score.c
	$(CC) $(CFLAGS) -o score score.c

temp: temp.c
	$(CC) $(CFLAGS) -o temperature temperature.c

clean:
	rm -f score temperature

