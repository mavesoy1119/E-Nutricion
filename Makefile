# ============================================================
# Makefile - Proyecto e-nutrición
# Curso: Fundamentos de Programación Orientada a Objetos (FPOO)
# Universidad del Valle
#
# Descripción:
# Archivo de construcción para compilar el proyecto e-nutrición.
# Define variables de compilación, dependencias y reglas para
# construir, limpiar y ejecutar el programa.
#
# Autores: 
# Sarah Alejandra Villota (2437438)
# Juan Angel Mavesoy  (2535293)
#
# Correos: 
# sarah.villota@correounivalle.edu.co
# juan.mavesoy@correounivalle.edu.co
#
# Fecha: Julio 2026
# ============================================================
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