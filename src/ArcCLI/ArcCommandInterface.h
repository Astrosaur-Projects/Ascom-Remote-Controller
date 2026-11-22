#ifndef ARC_COMMAND_INTERFACE_H
#define ARC_COMMAND_INTERFACE_H

#include <CLI/App.hpp>

class ArcCommandInterface
{
public:
	virtual ~ArcCommandInterface() = default;

	virtual void Initialize(CLI::App& app) = 0;
};

#endif