cmake_minimum_required(VERSION 3.20)

# Pon aquí el nombre de tu proyecto (puede ser cualquier nombre)
project(PROGRAMACION_C++_UNIAT)

# Configuracion de Version (C++20)
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# --- PARCIAL 1 ---
add_executable(1_ACT1 "Doble_Cuadruple_de_un_Numero.cpp")
add_executable(2_ACT1 "TETRACION .cpp")
add_executable(3_ACT1 "Programacion_objetos.cpp")
add_executable(4_ACT1 "pruebaPunteros.cpp")

# --- PARCIAL 3 ---
add_executable(3_ACT1 "MultiplicacionMatrices.cpp")