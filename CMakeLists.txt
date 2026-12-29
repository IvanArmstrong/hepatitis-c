cmake_minimum_required(VERSION 3.20)
set(CMAKE_C_STANDARD 99)
project(hepatitis-c)

add_library(hepc STATIC src/hepc.c)

target_include_directories(hepc PUBLIC platform/windows)

target_include_directories(hepc PUBLIC
	${PROJECT_SOURCE_DIR}/include
)

target_compile_definitions(hepc PUBLIC hepc_BUILD_DLL)

add_subdirectory(examples)