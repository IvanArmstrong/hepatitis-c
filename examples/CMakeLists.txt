add_executable(example example.c)

target_include_directories(example PRIVATE
	${hepatitis-c_SOURCE_DIR}/include
)

target_link_libraries(example PRIVATE
	hepc
)