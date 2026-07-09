/*
    Clase: NutritionAPI
    Curso: Fundamentos de Programación Orientada a Objetos (FPOO)
    Universidad del Valle

    Información CRC:
        
    Clase: NutritionAPI

    Responsabilidades:
        - Parsear respuestas JSON de la API de Edamam
        - Extraer información nutricional específica (calorías)
        - Actuar como interfaz entre el cliente HTTP y la lógica de negocio
        - Validar y procesar los datos obtenidos de la API

    Colaboradores:
        - Colabora con ApiClient (composición)
        - Colabora con la biblioteca nlohmann/json (para parseo)
        - Colabora con main.cpp (asociación)

    Autores: 
    Sarah Alejandra Villota (2437438)
    Juan Angel Mavesoy  (2535293)

    Correos: 
    sarah.villota@correounivalle.edu.co
    juan.mavesoy@correounivalle.edu.co

    Fecha: Julio 2026
*/
#ifndef NUTRITIONAPI_H
#define NUTRITIONAPI_H

#include <string>
#include "ApiClient.h"

class NutritionAPI {
private:
    ApiClient api_client;
    
    // Extrae las calorías del JSON
    double extractCalories(const std::string& json_response);

public:
    NutritionAPI(const std::string& app_id, const std::string& app_key);
    
    // Obtiene las calorías totales de una receta
    double getTotalCalories(const std::string& recipe);
    
    // Obtiene la respuesta JSON completa (para depuración)
    std::string getRawResponse(const std::string& recipe);
};

#endif