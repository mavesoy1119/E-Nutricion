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