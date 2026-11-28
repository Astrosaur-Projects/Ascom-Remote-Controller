#ifndef ARC_EQUATORIAL_COORDINATE_TYPE_H
#define ARC_EQUATORIAL_COORDINATE_TYPE_H

enum class EquatorialCoordinateType : int
{
    Other = 0,
    LocalTopocentric = 1,
    J2000 = 2,
    J2050 = 3,
    B1950 = 4
};

#endif