/*
    Proyecto: e-nutrición
    Curso: Fundamentos de Programación Orientada a Objetos (FPOO)
    Universidad del Valle

    Descripción:
    Este proyecto permite calcular las calorías totales de una receta
    utilizando la API de Edamam. Implementa un enfoque modular con
    clases separadas para comunicación HTTP, parseo de datos y
    procesamiento de entrada.

    Características:
    - Uso de clases y POO
    - Uso de bibliotecas (curl)
    - Uso de APIs (Edamam)
    - Reutilización de código
    - Software modular

    Autores: 
    Sarah Alejandra Villota (2437438)
    Juan Angel Mavesoy  (2535293)

    Correos: 
    sarah.villota@correounivalle.edu.co
    juan.mavesoy@correounivalle.edu.co

    Fecha: Julio 2026
*/
#include <iostream>
#include <string>
#include "NutritionAPI.h"
#include "RecipeParser.h"

int main() {
    // Credenciales de la API
    const std::string APP_ID = "66c863b9";
    const std::string APP_KEY = "3b797da8030d8bbace629fccab47de17";
    
    std::cout << "=== e-nutricion - Calculadora de Calorias ===" << std::endl;
    std::cout << "Ingrese una receta en ingles (ej: 1 cup rice, 10 oz chickpeas):" << std::endl;
    std::cout << "> ";
    
    std::string recipe_input;
    std::getline(std::cin, recipe_input);
    
    // Procesar la entrada
    std::string recipe = RecipeParser::parseRecipe(recipe_input);
    
    if (!RecipeParser::isValidRecipe(recipe)) {
        std::cerr << "Error: Receta no valida" << std::endl;
        return 1;
    }
    
    std::cout << "\nProcesando receta: " << recipe << std::endl;
    
    // Crear instancia de la API de nutrición
    NutritionAPI nutrition_api(APP_ID, APP_KEY);
    
    // Obtener las calorías
    double calories = nutrition_api.getTotalCalories(recipe);
    
    if (calories > 0) {
        std::cout << "\n--- Resultado ---" << std::endl;
        std::cout << "Calorias totales: " << calories << " kcal" << std::endl;
    } else {
        std::cout << "\nNo se pudieron obtener las calorias. Verifique la receta." << std::endl;
        // Mostrar respuesta cruda para depuración
        std::cout << "Respuesta de la API:" << std::endl;
        std::cout << nutrition_api.getRawResponse(recipe) << std::endl;
    }
    
    return 0;
}