# fm10k-switch-demo Makefile

CC       = gcc
CFLAGS   = -std=c99 -Wall -Wextra -Werror -pedantic
CFLAGS  += -D_POSIX_C_SOURCE=200809L -D_DEFAULT_SOURCE
CFLAGS  += -O2
CFLAGS  += -I./sdk/include
CFLAGS  += -I./sdk/include/alos
CFLAGS  += -I./sdk/include/alos/linux
CFLAGS  += -I./sdk/include/platforms/libertyTrail

LDFLAGS  = -L./sdk/lib
LDFLAGS += -lFocalpointSDK
LDFLAGS += -lLTStdPlatform
LDFLAGS += -lsupport
LDFLAGS += -lpthread
LDFLAGS += -lrt
LDFLAGS += -ldl
LDFLAGS += -lm

TARGET   = fm10k-switch-demo
SRCS     = demo.c
OBJS     = $(SRCS:.c=.o)

.PHONY: all clean

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $@ $^ $(LDFLAGS)

%.o: %.c
	$(CC) $(CFLAGS) -c -o $@ $<

clean:
	rm -f $(OBJS) $(TARGET)
