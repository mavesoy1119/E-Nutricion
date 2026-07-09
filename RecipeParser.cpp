#include "RecipeParser.h"
#include <algorithm>
#include <cctype>

std::string RecipeParser::parseRecipe(const std::string& input) {
    std::string parsed = input;
    
    // Eliminar espacios al inicio y final
    size_t start = parsed.find_first_not_of(" \t\n\r");
    if (start != std::string::npos) {
        parsed = parsed.substr(start);
    }
    
    size_t end = parsed.find_last_not_of(" \t\n\r");
    if (end != std::string::npos) {
        parsed = parsed.substr(0, end + 1);
    }
    
    return parsed;
}

bool RecipeParser::isValidRecipe(const std::string& recipe) {
    return !recipe.empty() && recipe.length() > 3;
}
main.cpp (Actualizado)
cpp
/**
 * Proyecto: Nutricion
 * Curso: Fundamentos de Programación Orientada a Objetos (FPOO)
 * Universidad del Valle
 *
 * Descripción:
 * Este proyecto permite trabajar con:
 * - Uso de clases
 * - Uso de bibliotecas (curl)
 * - Uso de APIs (Edamam)
 * - Reutilización de código
 * - Software modular y compatible con otro software
 *
 * Autor: [Tu Nombre]
 * Fecha: [Fecha Actual]
 */

#include <iostream>
#include <string>
#include "NutritionAPI.h"
#include "RecipeParser.h"

int main() {
    // Credenciales de la API
    const std::string APP_ID = "66c863b9";
    const std::string APP_KEY = "3b797da8030d8bbace629fccab47de17";
    
    std::cout << "=== e-nutrición - Calculadora de Calorías ===" << std::endl;
    std::cout << "Ingrese una receta en inglés (ej: 1 cup rice, 10 oz chickpeas):" << std::endl;
    std::cout << "> ";
    
    std::string recipe_input;
    std::getline(std::cin, recipe_input);
    
    // Procesar la entrada
    std::string recipe = RecipeParser::parseRecipe(recipe_input);
    
    if (!RecipeParser::isValidRecipe(recipe)) {
        std::cerr << "Error: Receta no válida" << std::endl;
        return 1;
    }
    
    std::cout << "\nProcesando receta: " << recipe << std::endl;
    
    // Crear instancia de la API de nutrición
    NutritionAPI nutrition_api(APP_ID, APP_KEY);
    
    // Obtener las calorías
    double calories = nutrition_api.getTotalCalories(recipe);
    
    if (calories > 0) {
        std::cout << "\n--- Resultado ---" << std::endl;
        std::cout << "Calorías totales: " << calories << " kcal" << std::endl;
    } else {
        std::cout << "\nNo se pudieron obtener las calorías. Verifique la receta." << std::endl;
        // Mostrar respuesta cruda para depuración
        std::cout << "Respuesta de la API:" << std::endl;
        std::cout << nutrition_api.getRawResponse(recipe) << std::endl;
    }
    
    return 0;
}