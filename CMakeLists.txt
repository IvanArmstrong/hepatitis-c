cmake_minimum_required(VERSION 3.20)
set(CMAKE_C_STANDARD 99)
project(hepatitis-c)

add_executable(hepc src/hepc.c)

# add_library(hepc STATIC
# 	include/hepc.h
# )

# target_include_directories(hepc PUBLIC platform/windows)

target_include_directories(hepc PUBLIC
	${PROJECT_SOURCE_DIR}/include
)

# target_compile_definitions(hepc PUBLIC hepc_BUILD_DLL)