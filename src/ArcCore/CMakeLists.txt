add_library(ArcCore INTERFACE)

target_sources(ArcCore INTERFACE
	ArcExceptions/MountException.h
	ArcExceptions/MountExceptionCodes.h
	ArcTelescope/AlignmentModes.h
	ArcTelescope/AxisRate.h
	ArcTelescope/DriveRates.h
	ArcTelescope/EquatorialCoordinateType.h
	ArcTelescope/GuideDirections.h
	ArcTelescope/PierSide.h
	ArcTelescope/StateValue.h
	ArcTelescope/TelescopeAxes.h
	ArcInterface.h
)

target_include_directories(ArcCore INTERFACE
	${CMAKE_SOURCE_DIR}/src
)