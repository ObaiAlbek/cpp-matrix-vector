cmake_minimum_required(VERSION 3.10)
project(Klassenuebung1 VERSION 1.0)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED True)

# Include-Verzeichnis hinzufügen, damit der Compiler die Header findet
include_directories(include)

# Quelldateien definieren
set(SOURCES
    src/main.cpp
    src/Matrix.cpp
    src/Vektor.cpp
    src/Vektor2D.cpp
)

# Executable erstellen
add_executable(Klassenuebung1 ${SOURCES})