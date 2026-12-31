// havok_tjunctions.h -- places where a vertex of a mesh lies on an edge or a face of a triangle that does not know it (hkTjunctionDetector).
// Names src: HAVOK_SDK (hkTjunctionDetector.h, hkGeometry.h)
#pragma once
#include "havok_simd.h"
#include "types/hkGeometry.h"
#include "types/hkGeometry__Triangle.h"

namespace havok {

enum ProximityType { kNearNone = 0, kNearEdge0, kNearEdge1, kNearEdge2, kNearFace };

struct ProximityInfo {          // hkTjunctionDetector::ProximityInfo
    clib::hkVector4f vertex;    // 00
    int index;                  // 10
    int key;                    // 14  the triangle
    int type;                   // 18  ProximityType
    unsigned pad1C;
    clib::hkVector4f v0;        // 20  the corners of the triangle
    clib::hkVector4f v1;        // 30
    clib::hkVector4f v2;        // 40
};
static_assert(sizeof(ProximityInfo) == 0x50, "ProximityInfo layout");

using GeometryTriangle = hkGeometry__Triangle;
using Geometry = hkGeometry;

}  // namespace havok
