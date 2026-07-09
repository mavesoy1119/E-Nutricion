/*
    Clase: RecipeParser (Implementación)
    Curso: Fundamentos de Programación Orientada a Objetos (FPOO)
    Universidad del Valle

    Descripción:
    Implementación de los métodos de la clase RecipeParser.
    Procesa la entrada del usuario eliminando espacios innecesarios
    y validando que el contenido sea adecuado para la API.

    Autores: 
    Sarah Alejandra Villota (2437438)
    Juan Angel Mavesoy  (2535293)

    Correos: 
    sarah.villota@correounivalle.edu.co
    juan.mavesoy@correounivalle.edu.co

    Fecha: Julio 2026
*/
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