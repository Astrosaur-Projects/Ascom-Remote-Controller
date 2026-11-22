#include "ArcCLI/ArcRegistry/ArcRegistry.h"
#include <CLI/App.hpp>
#include <memory>
#include <string>

/*
*   Project: ASCOM Remote Controller (Arc)
*
*   Author: Sean Maloney (Astrosaur Projects)
*
*	Date: November 22, 2025
*
*   Description: A cross-platform C++ hand controller for ASCOM telescope mounts.
*
*	License: MIT License
*/
int main(int argc, char* argv[])
{
	std::string app_name = "arc";

	std::string app_description = R"(
ASCOM Remote Controller
Version 0.0.1
    )";

	CLI::App app { app_description, app_name };

	std::unique_ptr<ArcRegistry> command_registry = std::make_unique<ArcRegistry>();

	//command_registry->AddCommand(std::make_unique<ArcConnect>());

	command_registry->Register(app);

	CLI11_PARSE(app, argc, argv);

	return 0;
}