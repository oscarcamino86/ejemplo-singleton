# Singleton Config - ConfigManager

Proyecto de ejemplo que demuestra el patrón Singleton en C++ mediante una clase `ConfigManager` que gestiona configuraciones leídas desde un archivo `config.txt`.

## Estructura del proyecto

- `ConfigManager.h` - Declaración de la clase `ConfigManager` (Singleton).
- `ConfigManager.cpp` - Implementación de la clase `ConfigManager`.
- `main.cpp` - Programa de ejemplo que utiliza `ConfigManager`.
- `config.txt` - Archivo de configuración (par clave=valor).
- `singleton.exe` - Ejecutable resultante (si se compila en Windows).

## ¿Qué hace?

`ConfigManager` es una implementación del patrón Singleton que permite acceder a una única instancia global del gestor de configuración. Permite:

- Cargar pares clave=valor desde `config.txt`.
- Obtener y establecer valores en tiempo de ejecución.

## Formato de `config.txt`

Cada línea contiene una clave y un valor separados por el carácter `=`. Las líneas vacías y las que comienzan con `#` serán ignoradas (comentarios).

Ejemplo de `config.txt`:

```
# Configuración de ejemplo
host=localhost
port=8080
mode=development
```

## Compilación (Windows - PowerShell)

Asegúrate de tener instalado un compilador como MinGW (g++) o usar Visual Studio. Aquí un ejemplo con `g++` (MinGW):

```powershell
# Compilar
g++ -std=c++11 -o singleton.exe ConfigManager.cpp main.cpp

# Ejecutar
.\singleton.exe
```

Si usas Visual Studio, crea un proyecto C++ y añade los archivos fuente.

### Usando `Makefile` con MinGW (mingw32-make)

Si has creado un `Makefile` para el proyecto y estás en Windows con MinGW instalado, puedes usar `mingw32-make` desde PowerShell para compilar. Asegúrate de que `mingw32-make.exe` esté en tu `PATH` (viene con la instalación de MinGW en la carpeta `bin`).

Ejemplo (PowerShell):

```powershell
# Compilar usando el Makefile
mingw32-make

# Para forzar recompilar (clean + build) si tu Makefile tiene objetivos 'clean' y 'all' o 'default'
mingw32-make clean; mingw32-make

# Ejecutar el binario resultante
.\singleton.exe
```

Comando exacto probado en PowerShell (ejecuta limpieza y compilación):

```powershell
mingw32-make clean; mingw32-make
```

Si tu `Makefile` usa un objetivo diferente al por defecto, pásalo como argumento:

```powershell
mingw32-make nombre_objetivo
```

### Instalación local (objetivo `install`)

El `Makefile` incluye un objetivo `install` que crea una carpeta `bin/` en la raíz del proyecto y copia el ejecutable `singleton.exe` allí.

Usa:

```powershell
mingw32-make install

# Ejecutar desde bin
.\bin\singleton.exe
```

## Requisitos

Antes de compilar con `mingw32-make` asegúrate de tener instaladas las herramientas necesarias:

- MinGW (o equivalente) con `g++` disponible.
- `mingw32-make` (viene normalmente con la distribución de MinGW) en el `PATH`.

Verifica en PowerShell:

```powershell
g++ --version
mingw32-make --version
```

Si alguno de los comandos no se encuentra, añade la carpeta `bin` de MinGW a la variable de entorno `PATH` o instala MinGW desde https://www.mingw-w64.org/.


## Uso (ejemplo)

En `main.cpp` se muestra cómo obtener la instancia singleton y leer valores:

- Llamar a `ConfigManager::getInstance()->cargarDesdeArchivo("config.txt");`
- Obtener un valor: `ConfigManager::getInstance()->getValor("host");`
- Establecer un valor: `ConfigManager::getInstance()->setValor("mode", "production");`

## Notas sobre la implementación

- El constructor de `ConfigManager` es privado para evitar instancias múltiples.
- `getInstance()` devuelve un puntero a la única instancia.
- `cargarDesdeArchivo()` analiza un archivo en formato `clave=valor`.

## Mejores prácticas y extensiones sugeridas

- Proteger el acceso en entornos multihilo (ej. `std::mutex`).
- Soportar recarga en caliente y notificaciones a consumidores.
- Validación y tipos (int, bool) para valores.

## Contacto

Proyecto de ejemplo para fines didácticos.
