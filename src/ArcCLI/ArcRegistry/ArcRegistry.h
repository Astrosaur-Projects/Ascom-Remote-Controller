#ifndef ARC_REGISTRY_H
#define ARC_REGISTRY_H

#include "ArcCLI/ArcCommandInterface.h"
#include <CLI/App.hpp>
#include <memory>
#include <vector>

class ArcRegistry
{
public:
	ArcRegistry() {};

	void AddCommand(std::unique_ptr<ArcCommandInterface> command);
	void Register(CLI::App& app);

private:
	std::vector<std::unique_ptr<ArcCommandInterface>> commands;
};

#endif