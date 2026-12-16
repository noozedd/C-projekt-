# CMake-bygge för Fiskespel. Används på Mac (och fungerar även på Windows/Linux).
# På Windows kan ni fortsätta använda Fiskespel.sln som vanligt.
#
# Bygga från repots rot:
#   cmake -S . -B build
#   cmake --build build
#   ./build/Fiskespel
cmake_minimum_required(VERSION 3.24)
project(Fiskespel LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# --- SFML 3.1.0 hämtas automatiskt första gången (ingen egen installation behövs) ---
include(FetchContent)
set(SFML_BUILD_NETWORK OFF CACHE BOOL "" FORCE)
set(BUILD_SHARED_LIBS OFF CACHE BOOL "" FORCE)
FetchContent_Declare(SFML
    GIT_REPOSITORY https://github.com/SFML/SFML.git
    GIT_TAG 3.1.0
    GIT_SHALLOW ON
    EXCLUDE_FROM_ALL
    SYSTEM)
FetchContent_MakeAvailable(SFML)

# --- Våra källfiler ---
# Lägg till nya .cpp-filer här (en per rad), samma filer som finns i Fiskespel.vcxproj.
# Player.cpp är inte med än eftersom WaterItem och FishingRod inte finns ännu.
add_executable(Fiskespel
    src/main.cpp
)

target_include_directories(Fiskespel PRIVATE include)
target_link_libraries(Fiskespel PRIVATE SFML::Graphics SFML::Window SFML::System SFML::Audio)

# Starta programmet från repots rot så att t.ex. assets/fisk.png hittas (Visual Studio)
set_target_properties(Fiskespel PROPERTIES VS_DEBUGGER_WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}")
