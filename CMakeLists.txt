# 1. Especifica la versión mínima de CMake necesaria.
# La versión 3.16 asegura compatibilidad con características modernas de C++ y librerías.
cmake_minimum_required(VERSION 3.16)

# 2. Define el nombre del proyecto.
# Esto ayuda a organizar los archivos internos que genera Visual Studio Code.
project(MiProyecto)

set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} -mavx2 -fopenmp") # Habilita el uso de instrucciones AVX2 para SIMD y OpenMP para paralelismo.

# 3. Busca la librería 'fmt' en tu sistema (gestionada por vcpkg).
# CONFIG: Indica que use el archivo de configuración oficial de la librería.
# REQUIRED: Si no encuentra la librería, el proceso se detiene con un error.
find_package(fmt CONFIG REQUIRED)



# 5. Define la creación del programa ejecutable (.exe).
# 'fractal-julia' es el nombre que tendrá el archivo final.
# Aquí listamos todos los archivos .cpp que forman parte del programa:
# main.cpp tiene la ventana y fractal_serial.cpp tendrá la lógica del fractal.
add_executable(mi-proyecto
 main.cpp
 vector_op_openmp.cpp
 vector_op_simd.cpp

)

# 6. "Enlaza" o conecta las librerías con tu ejecutable.
# Esto le dice al compilador: "Para que mi-proyecto funcione, pega estas piezas".
# PRIVATE significa que estas dependencias son internas de tu proyecto.
target_link_libraries(mi-proyecto PRIVATE
    fmt::fmt          # Conecta las funciones de texto de fmt.

)