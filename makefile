CC = gcc
CFLAGS = -Wall -Wextra -g -MMD -MP -I. -Icommands
BUILD_DIR = build
TARGET = $(BUILD_DIR)/unix_trash

SRCS = main.c command_list.c globals.c handle_command.c $(wildcard commands/*.c)
OBJS = $(SRCS:%.c=$(BUILD_DIR)/%.o)
DEPS = $(OBJS:.o=.d)

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $@ $(OBJS)

$(BUILD_DIR)/%.o: %.c
	mkdir -p $(dir $@)
	$(CC) $(CFLAGS) -c $< -o $@

-include $(DEPS)

.PHONY: all clean

clean:
	rm -rf $(BUILD_DIR)