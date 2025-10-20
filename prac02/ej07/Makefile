CXX = g++
CXXFLAGS = -std=c++17 -Wall -Iinclude
SRC_DIR = src
OBJ_DIR = obj
BIN_DIR = bin
TARGET = $(BIN_DIR)/student_system

# All source files
SRC = $(wildcard $(SRC_DIR)/*.cpp)
OBJ = $(SRC:$(SRC_DIR)/%.cpp=$(OBJ_DIR)/%.o)

# Default rule
all: $(TARGET)

# Linking
$(TARGET): $(OBJ)
	@mkdir -p $(BIN_DIR)
	$(CXX) $(OBJ) -o $(TARGET)
	@echo "Build complete!"

# Compiling each .cpp
$(OBJ_DIR)/%.o: $(SRC_DIR)/%.cpp
	@mkdir -p $(OBJ_DIR)
	$(CXX) $(CXXFLAGS) -c $< -o $@

# Run the program
run: all
	@echo "==============================="
	@echo " Ejecutando el sistema..."
	@echo "==============================="
	./$(TARGET)

# Clean compiled files
clean:
	rm -rf $(OBJ_DIR) $(BIN_DIR)
	@echo "Project cleaned!"

# Phony targets
.PHONY: all run clean