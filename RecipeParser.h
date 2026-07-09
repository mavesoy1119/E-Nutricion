/*
    Clase: RecipeParser
    Curso: Fundamentos de Programación Orientada a Objetos (FPOO)
    Universidad del Valle

    Información CRC:
        
    Clase: RecipeParser

    Responsabilidades:
        - Limpiar y validar la entrada del usuario
        - Eliminar espacios innecesarios
        - Verificar que la receta sea válida
        - Preparar la cadena para ser enviada a la API

    Colaboradores:
        - Colabora con main.cpp (asociación)
        - Utiliza funciones de la biblioteca estándar de C++

    Autores: 
    Sarah Alejandra Villota (2437438)
    Juan Angel Mavesoy  (2535293)

    Correos: 
    sarah.villota@correounivalle.edu.co
    juan.mavesoy@correounivalle.edu.co

    Fecha: Julio 2026
*/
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