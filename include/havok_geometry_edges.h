// havok_geometry_edges.h -- the triangles at an edge of a geometry (hkGeometryUtils::Node::Edge), for finding triangles twice.
// Names src: LE_MAP (hkGeometryUtils::Node::Edge, Triangle) and GUESS (confidence: high) for the fields (what the code does)
#pragma once
#include <stddef.h>
#include "types/_hk.h"

namespace havok {

struct GeometryTriangle {   // hkGeometryUtils::Triangle
    int vertices[3];        // 00
    int sortedVertices[3];  // 0C  the same in ascending order
};
struct GeometryEdge {                                // hkGeometryUtils::Node::Edge
    unsigned char unk00[8];                          // 00
    clib::hkArrayOf<GeometryTriangle> triangles;     // 08
    const int* triangleIndices;                      // 18  the index of each in the geometry
};
static_assert(sizeof(GeometryTriangle) == 0x18 && offsetof(GeometryEdge, triangleIndices) == 0x18, "GeometryEdge layout");

__forceinline bool AreSame(const int (&a)[3], const int (&b)[3]) { return a[0] == b[0] && a[1] == b[1] && a[2] == b[2]; }

}  // namespace havok
