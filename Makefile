# Variables
CXX = g++
CXXFLAGS = -Wall -std=c++11
LIBS = -lcurl

# Nombre del ejecutable
TARGET = nutricion

# Archivos fuente
SRCS = main.cpp ApiClient.cpp NutritionAPI.cpp RecipeParser.cpp

# Archivos objeto
OBJS = $(SRCS:.cpp=.o)

# Regla principal
$(TARGET): $(OBJS)
	$(CXX) -o $(TARGET) $(OBJS) $(LIBS)

# Regla para compilar .cpp a .o
%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

# Limpieza
clean:
	rm -f $(OBJS) $(TARGET)

# Regla para ejecutar
run: $(TARGET)
	./$(TARGET)

.PHONY: clean run