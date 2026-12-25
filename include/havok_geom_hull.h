// havok_geom_hull.h -- the older builder of convex hulls (hkGeomConvexHullBuilder): a hull is a list of half edges; the edges that
// start at the same vertex form a ring (next), the half edge in the other direction is the mirror.
// Names src: HAVOK_SDK (hkGeomHull, hkGeomEdge, hkGeomConvexHullTolerances, hkGeomConvexHullBuilder)
#pragma once
#include <stddef.h>
#include "types/_hk.h"

namespace havok {

enum VisitedEdgeInfo {  // hkGeomConvexHullBuilder
    kNotVisited = 0,
    kVisitedVisible = 1,   // edge of a visible triangle
    kVisitedBoundary = 2,  // visible edge of an invisible triangle
    kVisitedHidden = 3,
};

struct GeomEdge {           // hkGeomEdge
    unsigned short vertex;  // 00
    unsigned short mirror;  // 02
    unsigned short next;    // 04
    unsigned short info;    // 06  VisitedEdgeInfo
};
struct GeomHull {                          // hkGeomHull
    clib::hkVector4f* vertexBase;          // 00
    clib::hkArrayOf<GeomEdge> edges;       // 08
    GeomEdge edgeStorage[128];             // 18
};
struct GeomTolerances {        // hkGeomConvexHullTolerances, the beginning
    bool postFilter;           // 00
    bool runConvertToUnitCube;  // 01
    bool accurateButSlow;      // 02
    float weldTolerance;       // 04
};
static_assert(sizeof(GeomEdge) == 8 && offsetof(GeomHull, edges) == 8 && sizeof(GeomHull) == 0x418, "GeomHull layout");
static_assert(offsetof(GeomTolerances, weldTolerance) == 4, "GeomTolerances layout");

}  // namespace havok
