BUILD_DIR := build

.PHONY: all build clean

all: build

build:
	cmake -B $(BUILD_DIR) -S .
	cmake --build $(BUILD_DIR) -j$$(nproc)

clean:
	rm -rf $(BUILD_DIR)