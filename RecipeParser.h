#ifndef RECIPEPARSER_H
#define RECIPEPARSER_H

#include <string>

class RecipeParser {
public:
    // Limpia y valida la receta
    static std::string parseRecipe(const std::string& input);
    
    // Verifica si la receta tiene contenido válido
    static bool isValidRecipe(const std::string& recipe);
};

#endif