#include "ArcCLI/ArcCommandInterface.h"
#include "ArcCLI/ArcRegistry/ArcRegistry.h"
#include <CLI/App.hpp>
#include <memory>
#include <utility>

void ArcRegistry::AddCommand(std::unique_ptr<ArcCommandInterface> command)
{
	commands.push_back(std::move(command));
}

void ArcRegistry::Register(CLI::App& app)
{
	for (const std::unique_ptr<ArcCommandInterface>& command : commands) {
		command->Initialize(app);
	}
}