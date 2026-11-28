#ifndef ARC_INTERFACE_H
#define ARC_INTERFACE_H

#include "ArcTelescope/AlignmentModes.h"
#include "ArcTelescope/AxisRate.h"
#include "ArcTelescope/DriveRates.h"
#include "ArcTelescope/EquatorialCoordinateType.h"
#include "ArcTelescope/GuideDirections.h"
#include "ArcTelescope/PierSide.h"
#include "ArcTelescope/StateValue.h"
#include "ArcTelescope/TelescopeAxes.h"
#include <chrono>
#include <string>
#include <vector>

class ArcInterface
{
public:
	virtual ~ArcInterface() = default;

	virtual void Connect() = 0;

	virtual void Disconnect() = 0;

	virtual bool Connected() const = 0;

	virtual bool Connecting() const = 0;

	virtual void SetupDialog() = 0;

	virtual int InterfaceVersion() const = 0;

	virtual std::string Name() const = 0;

	virtual std::string Description() const = 0;

	virtual std::string DriverInfo() const = 0;

	virtual std::string DriverVersion() const = 0;

	virtual std::vector<std::string> SupportedActions() const = 0;

	virtual std::string Action(const std::string& action_name, const std::string& action_parameters) = 0;

	virtual std::vector<StateValue> DeviceState() const = 0;

	virtual bool CanSlew() const = 0;
	virtual bool CanSlewAsync() const = 0;
	virtual bool CanSlewAltAz() const = 0;
	virtual bool CanSlewAltAzAsync() const = 0;
	virtual bool CanSync() const = 0;
	virtual bool CanSyncAltAz() const = 0;
	virtual bool CanPark() const = 0;
	virtual bool CanSetPark() const = 0;
	virtual bool CanUnpark() const = 0;
	virtual bool CanFindHome() const = 0;
	virtual bool CanPulseGuide() const = 0;
	virtual bool CanMoveAxis(TelescopeAxes axis) const = 0;
	virtual bool CanSetTracking() const = 0;
	virtual bool CanSetRightAscensionRate() const = 0;
	virtual bool CanSetDeclinationRate() const = 0;
	virtual bool CanSetGuideRates() const = 0;
	virtual bool CanSetPierSide() const = 0;

	virtual AlignmentModes AlignmentMode() const = 0;

	virtual EquatorialCoordinateType EquatorialSystem() const = 0;

	virtual bool DoesRefraction() const = 0;
	virtual void SetDoesRefraction(bool enabled) = 0;

	virtual int SlewSettleTime() const = 0;
	virtual void SetSlewSettleTime(int seconds) = 0;

	virtual double ApertureArea() const = 0;

	virtual double ApertureDiameter() const = 0;

	virtual double FocalLength() const = 0;

	virtual double TargetRightAscension() const = 0;
	virtual void SetTargetRightAscension(double right_ascension_hours) = 0;

	virtual double TargetDeclination() const = 0;
	virtual void SetTargetDeclination(double declination_deg) = 0;

	virtual void SlewToCoordinatesAsync(double right_ascension_hours, double declination_deg) = 0;

	virtual void SlewToAltAzAsync(double azimuth_deg, double altitude_deg) = 0;

	virtual void SlewToTargetAsync() = 0;

	virtual void SyncToCoordinates(double right_ascension_hours, double declination_deg) = 0;

	virtual void SyncToAltAz(double azimuth_deg, double altitude_deg) = 0;

	virtual void SyncToTarget() = 0;

	virtual void AbortSlew() = 0;

	virtual bool Slewing() const = 0;

	virtual void Park() = 0;

	virtual void SetPark() = 0;

	virtual void Unpark() = 0;

	virtual bool AtPark() const = 0;

	virtual void FindHome() = 0;

	virtual bool AtHome() const = 0;

	virtual PierSide SideOfPier() const = 0;
	virtual void SetSideOfPier(PierSide side) = 0;

	virtual PierSide DestinationSideOfPier(double right_ascension, double declination) const = 0;

	virtual bool Tracking() const = 0;
	virtual void SetTracking(bool enabled) = 0;

	virtual DriveRates TrackingRate() const = 0;
	virtual void SetTrackingRate(DriveRates rate) = 0;

	virtual std::vector<DriveRates> TrackingRates() const = 0;

	virtual double RightAscensionRate() const = 0;
	virtual void SetRightAscensionRate(double rate_sidereal_sec_per_si_sec) = 0;

	virtual double DeclinationRate() const = 0;
	virtual void SetDeclinationRate(double rate_arcsec_per_si_sec) = 0;

	virtual double GuideRateRightAscension() const = 0;
	virtual void SetGuideRateRightAscension(double rate_deg_per_sec) = 0;

	virtual double GuideRateDeclination() const = 0;
	virtual void SetGuideRateDeclination(double rate_deg_per_sec) = 0;

	virtual void PulseGuide(GuideDirections direction, std::chrono::milliseconds duration) = 0;
	virtual bool IsPulseGuiding() const = 0;

	virtual std::vector<AxisRate> AxisRates(TelescopeAxes axis) const = 0;

	virtual void MoveAxis(TelescopeAxes axis, double rate_deg_per_sec) = 0;

	virtual double RightAscension() const = 0;

	virtual double Declination() const = 0;

	virtual double Azimuth() const = 0;

	virtual double Altitude() const = 0;

	virtual double SiteLatitude() const = 0;
	virtual void SetSiteLatitude(double latitude_deg) = 0;

	virtual double SiteLongitude() const = 0;
	virtual void SetSiteLongitude(double longitude_deg) = 0;

	virtual double SiteElevation() const = 0;
	virtual void SetSiteElevation(double elevation_meters) = 0;

	virtual double SiderealTime() const = 0;

	virtual std::string UTCDate() const = 0;
	virtual void SetUTCDate(const std::string& iso8601_utc) = 0;
};

#endif