BUILD_DIR := build

.PHONY: all build clean

all: build

build:
	cmake -B $(BUILD_DIR) -S .
	cmake --build $(BUILD_DIR) -j$$(nproc)

run: build
	./$(BUILD_DIR)/TowerRun

clean:
	rm -rf $(BUILD_DIR)