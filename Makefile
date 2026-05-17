CC = gcc
CFLAGS = -Wall -g -Iinclude

BUILD = build

APP = $(BUILD)/s
TEST = $(BUILD)/test_runner

all: $(APP) $(TEST)

$(APP): src/user.c
	$(CC) $(CFLAGS) $^ -o $@

$(TEST): src/test.c src/core.c src/main.c
	$(CC) $(CFLAGS) $^ -o $@

clean:
	rm -rf $(BUILD)/*