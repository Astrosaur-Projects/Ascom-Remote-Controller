#ifndef ARC_MOUNT_EXCEPTION_H
#define ARC_MOUNT_EXCEPTION_H

#include "ArcCore/ArcExceptions/MountExceptionCodes.h"
#include <stdexcept>
#include <string>

class MountException : public std::runtime_error
{
public:
	MountException(MountExceptionCodes code, const std::string& message) : std::runtime_error(message), code_(code) {}

	MountExceptionCodes code() const noexcept { return code_; }

private:
	MountExceptionCodes code_;
};

#endif