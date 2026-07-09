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