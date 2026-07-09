/*
    Clase: ApiClient
    Curso: Fundamentos de Programación Orientada a Objetos (FPOO)
    Universidad del Valle

    Información CRC:
        
    Clase: ApiClient

    Responsabilidades:
        - Gestionar las solicitudes HTTP a la API de Edamam
        - Manejar la codificación URL de los parámetros
        - Procesar las respuestas de la API mediante callback
        - Inicializar y limpiar los recursos de cURL

    Colaboradores:
        - Colabora con la biblioteca cURL (libcurl)
        - Utiliza la clase string para manejo de texto
        - Colabora con NutritionAPI (asociación)

    Autores: 
    Sarah Alejandra Villota (2437438)
    Juan Angel Mavesoy  (2535293)

    Correos: 
    sarah.villota@correounivalle.edu.co
    juan.mavesoy@correounivalle.edu.co

    Fecha: Julio 2026
*/
#ifndef APICLIENT_H
#define APICLIENT_H

#include <string>
#include <curl/curl.h>

class ApiClient {
private:
    std::string app_id;
    std::string app_key;
    std::string base_url;
    
    // Callback para curl
    static size_t WriteCallback(void* contents, size_t size, size_t nmemb, std::string* response);
    
    // Codifica URL
    std::string urlEncode(const std::string& value);

public:
    ApiClient(const std::string& id, const std::string& key);
    ~ApiClient();
    
    // Realiza una solicitud GET a la API
    std::string get(const std::string& endpoint, const std::string& params);
    
    // Obtiene datos nutricionales de una receta
    std::string fetchNutritionData(const std::string& recipe);
};

#endif