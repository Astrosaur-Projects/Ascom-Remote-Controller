add_library(ArcCLI STATIC)

target_sources(ArcCLI PRIVATE
	ArcRegistry/ArcRegistry.cpp
	ArcCommandInterface.h
)

target_include_directories(ArcCLI PUBLIC
	${CMAKE_SOURCE_DIR}/src
)

target_link_libraries(ArcCLI PRIVATE
	CLI11::CLI11
)