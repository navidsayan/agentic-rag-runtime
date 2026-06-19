cmake_minimum_required(VERSION 3.10)

project(agentic_rag_runtime)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Source files for runtime engine
add_executable(runtime_engine
    cpp-runtime/main.cpp
    cpp-runtime/runtime.cpp
)

# Include directories
target_include_directories(runtime_engine PRIVATE cpp-runtime)
