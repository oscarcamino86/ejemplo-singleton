#include "ConfigManager.h"
#include <fstream>
#include <sstream>

ConfigManager* ConfigManager::instancia = nullptr;

ConfigManager::ConfigManager() {
    // Constructor vacío
}

ConfigManager* ConfigManager::getInstance() {
    if (instancia == nullptr) {
        instancia = new ConfigManager();
    }
    return instancia;
}

void ConfigManager::cargarDesdeArchivo(const std::string& nombreArchivo) {
    std::ifstream archivo(nombreArchivo);
    std::string linea;

    while (std::getline(archivo, linea)) {
        std::istringstream ss(linea);
        std::string clave, valor;

        if (std::getline(ss, clave, '=') && std::getline(ss, valor)) {
            configuraciones[clave] = valor;
        }
    }
}

std::string ConfigManager::getValor(const std::string& clave) {
    return configuraciones[clave];
}

void ConfigManager::setValor(const std::string& clave, const std::string& valor) {
    configuraciones[clave] = valor;
}