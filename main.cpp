#include <iostream>
#include "ConfigManager.h"

int main() {
    ConfigManager* config = ConfigManager::getInstance();
    config->cargarDesdeArchivo("config.txt");

    std::cout << "Modo: " << config->getValor("modo") << std::endl;
    std::cout << "Host: " << config->getValor("host") << std::endl;
    std::cout << "Puerto: " << config->getValor("puerto") << std::endl;

    // Modificar configuración en tiempo de ejecución
    config->setValor("modo", "desarrollo");
    std::cout << "Modo actualizado: " << config->getValor("modo") << std::endl;

    return 0;
}