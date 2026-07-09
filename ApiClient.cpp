#include "ApiClient.h"
#include <iostream>
#include <iomanip>
#include <sstream>
#include <cctype>

// Callback para manejar la respuesta de curl
size_t ApiClient::WriteCallback(void* contents, size_t size, size_t nmemb, std::string* response) {
    size_t totalSize = size * nmemb;
    response->append((char*)contents, totalSize);
    return totalSize;
}

// Codificación URL
std::string ApiClient::urlEncode(const std::string& value) {
    std::ostringstream encoded;
    encoded << std::hex << std::uppercase;

    for (unsigned char c : value) {
        if (isalnum(c) || c == '-' || c == '_' || c == '.' || c == '~') {
            encoded << c;
        } else {
            encoded << '%' << std::setw(2) << int(c);
        }
    }
    return encoded.str();
}

// Constructor
ApiClient::ApiClient(const std::string& id, const std::string& key) 
    : app_id(id), app_key(key) {
    base_url = "https://api.edamam.com/api/nutrition-data";
    curl_global_init(CURL_GLOBAL_DEFAULT);
}

// Destructor
ApiClient::~ApiClient() {
    curl_global_cleanup();
}

// Método GET
std::string ApiClient::get(const std::string& endpoint, const std::string& params) {
    CURL* curl;
    CURLcode res;
    std::string response;
    
    // Construir URL completa
    std::string url = endpoint + "?" + params;
    
    curl = curl_easy_init();
    if(curl) {
        curl_easy_setopt(curl, CURLOPT_URL, url.c_str());
        curl_easy_setopt(curl, CURLOPT_WRITEFUNCTION, WriteCallback);
        curl_easy_setopt(curl, CURLOPT_WRITEDATA, &response);
        
        res = curl_easy_perform(curl);
        
        if(res != CURLE_OK) {
            std::cerr << "Error en solicitud HTTP: " << curl_easy_strerror(res) << std::endl;
            response = "";
        }
        
        curl_easy_cleanup(curl);
    }
    
    return response;
}

// Obtener datos nutricionales
std::string ApiClient::fetchNutritionData(const std::string& recipe) {
    std::string params = "app_id=" + app_id + 
                        "&app_key=" + app_key + 
                        "&ingr=" + urlEncode(recipe);
    
    return get(base_url, params);
}