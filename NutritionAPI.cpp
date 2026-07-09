/*
    Clase: NutritionAPI (Implementación)
    Curso: Fundamentos de Programación Orientada a Objetos (FPOO)
    Universidad del Valle

    Descripción:
    Implementación de los métodos de la clase NutritionAPI.
    Procesa las respuestas de la API de Edamam y extrae información
    nutricional relevante como calorías totales de una receta.

    Autores: 
    Sarah Alejandra Villota (2437438)
    Juan Angel Mavesoy  (2535293)

    Correos: 
    sarah.villota@correounivalle.edu.co
    juan.mavesoy@correounivalle.edu.co

    Fecha: Julio 2026
*/
#include "NutritionAPI.h"
#include <iostream>
#include <regex>
#include <string>

// Constructor
NutritionAPI::NutritionAPI(const std::string& app_id, const std::string& app_key)
    : api_client(app_id, app_key) {}

// Extraer calorías del JSON
double NutritionAPI::extractCalories(const std::string& json_response) {
    // Buscar el campo "calories" en el JSON
    std::regex calories_pattern("\"calories\"\\s*:\\s*([0-9.]+)");
    std::smatch matches;
    
    if (std::regex_search(json_response, matches, calories_pattern)) {
        if (matches.size() > 1) {
            return std::stod(matches[1].str());
        }
    }
    
    return 0.0;
}

// Obtener calorías totales
double NutritionAPI::getTotalCalories(const std::string& recipe) {
    std::string response = api_client.fetchNutritionData(recipe);
    
    if (response.empty()) {
        std::cerr << "Error: No se recibió respuesta de la API" << std::endl;
        return 0.0;
    }
    
    return extractCalories(response);
}

// Obtener respuesta cruda (para depuración)
std::string NutritionAPI::getRawResponse(const std::string& recipe) {
    return api_client.fetchNutritionData(recipe);
}