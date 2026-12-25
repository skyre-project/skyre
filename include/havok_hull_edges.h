// havok_hull_edges.h -- a hkgpConvexHull while it is built: its vertices, triangles and edges. An edge is a triangle and one of its corners; the
// vertices have whole numbers for coordinates, by which the edges are ordered.
// Names src: HAVOK_SDK (hkgpAbstractMeshDefinitions::Edge) and GUESS (confidence: medium) for the rest (what the code does)
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "havok_simd.h"

namespace havok {

struct HullCorner {             // hkgpConvexHullImpl::Vertex
    HullCorner* next;           // 00
    HullCorner* previous;       // 08
    __m128 source;              // 10  the point as it was given; w: its number
    int position[3];            // 20  in the steps of the hull's grid
    float distance;             // 2C  from the plane that the hull is split by
    int unk30;                  // 30
    int index;                  // 34  set by buildIndices
};
struct HullFace {               // hkgpConvexHullImpl::Triangle
    HullFace* next;             // 00
    HullFace* previous;         // 08
    HullCorner* vertices[3];    // 10
    uintptr_t links[3];         // 28  the edge on the other side of each edge; 0: none
    unsigned char unk40[0x18];  // 40
    int planeIndex;             // 58
};
struct HullEdge {               // hkgpConvexHullImpl::Edge
    HullFace* triangle;         // 00
    int index;                  // 08
    int pad0C;                  // 0C
};
static_assert(offsetof(HullCorner, position) == 0x20 && offsetof(HullCorner, index) == 0x34, "HullCorner layout");
static_assert(offsetof(HullFace, links) == 0x28 && offsetof(HullFace, planeIndex) == 0x58 && sizeof(HullEdge) == 0x10, "HullEdge layout");

struct HullImpl {                               // hkgpConvexHullImpl: more fields of the data that HullData describes
    float config[4];                            // 000
    unsigned char unk010[0x18];                 // 010
    HullCorner* firstVertex;                    // 028
    int vertexCount;                            // 030
    unsigned char unk034[0xC];                  // 034
    HullFace* firstTriangle;                    // 040
    int triangleCount;                          // 048
    unsigned char unk04C[0x14];                 // 04C
    clib::hkArrayOf<clib::hkVector4f> planes;   // 060
    unsigned char unk070[0x80];                 // 070
    __m128 projectionPlane;                     // 0F0  of a flat hull
    __m128 gridOffset;                          // 100
    unsigned char unk110[0x10];                 // 110
    __m128 gridStep;                            // 120
    unsigned char unk130[0x88];                 // 130
    int dimensions;                             // 1B8
    unsigned char unk1BC[8];                    // 1BC
    bool hasMassProperties;                     // 1C4
    unsigned char unk1C5;                       // 1C5
    bool hasIndices;                            // 1C6
};
static_assert(offsetof(HullImpl, firstTriangle) == 0x40 && offsetof(HullImpl, planes) == 0x60 && offsetof(HullImpl, projectionPlane) == 0xF0 &&
              offsetof(HullImpl, gridStep) == 0x120 && offsetof(HullImpl, dimensions) == 0x1B8 && offsetof(HullImpl, hasIndices) == 0x1C6, "HullImpl layout");

__forceinline int NextOfThree(int i) { return (9 >> (2 * i)) & 3; }  // 1, 2, 0
__forceinline HullFace* FaceOfLink(uintptr_t link) { return (HullFace*)(link & ~(uintptr_t)3); }

// Two triangles share an edge; the one that runs from the lesser to the greater point stands for both.
__forceinline bool IsMaster(const HullEdge& edge) {
    const int* const start = edge.triangle->vertices[edge.index]->position;
    const int* const end = edge.triangle->vertices[NextOfThree(edge.index)]->position;
    for (int i = 0; i < 3; ++i) {
        if (start[i] < end[i])
            return true;
        if (start[i] > end[i])
            return !FaceOfLink(edge.triangle->links[edge.index]);
    }
    return true;
}

}  // namespace havok

extern "C" void hkgpAbstractMeshDefinitions_Edge_nextMaster(havok::HullEdge* edge);  // 1411008f0: goes on to the hull's next edge that is a master
