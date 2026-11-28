add_subdirectory(ArcCore)
add_subdirectory(ArcCLI)

add_executable(AscomRemoteController)

target_sources(AscomRemoteController PRIVATE
	Arc.cpp
)

target_include_directories(AscomRemoteController PRIVATE
	${CMAKE_CURRENT_SOURCE_DIR}
)

target_link_libraries(AscomRemoteController PRIVATE
	ArcCore	
	ArcCLI
	CLI11::CLI11
)