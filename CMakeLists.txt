cmake_minimum_required(VERSION 3.20)
project(nanobox C)

set(CMAKE_C_STANDARD 17)

# Find Python to get the include directories (Python.h) and libraries
find_package(Python3 REQUIRED COMPONENTS Development)

# Define the shared library (module)
# "MODULE" tells CMake this is a plugin/extension, not a standard .dll
add_library(nanobox MODULE src/nanobox.c)

# Windows specific: Extensions must end in .pyd, not .dll
set_target_properties(nanobox PROPERTIES SUFFIX ".pyd")

# Link Python libraries so CLion knows where symbols are
target_link_libraries(nanobox PRIVATE Python3::Python)

# Output directory (optional: put the .pyd next to your python scripts)
set_target_properties(nanobox PROPERTIES LIBRARY_OUTPUT_DIRECTORY ${CMAKE_SOURCE_DIR})