#ifndef CONFIG_MANAGER_H
#define CONFIG_MANAGER_H

#include <string>
#include <map>

class ConfigManager {
private:
    static ConfigManager* instancia;
    std::map<std::string, std::string> configuraciones;

    ConfigManager(); // Constructor privado

public:
    static ConfigManager* getInstance();

    std::string getValor(const std::string& clave);
    void setValor(const std::string& clave, const std::string& valor);
    void cargarDesdeArchivo(const std::string& nombreArchivo);
};

#endif