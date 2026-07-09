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