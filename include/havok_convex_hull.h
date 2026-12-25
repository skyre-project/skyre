// havok_convex_hull.h -- hkgpConvexHull, the class that builds convex hulls from points: the parts of its hidden data that the
// functions written here use, and the checks that indices and mass properties were built before somebody asks for them.
// Names src: HAVOK_SDK (hkgpConvexHull and its methods, hkStridedVertices) and GUESS (confidence: high) for the fields (what the
// methods that return them are called)
#pragma once
#include <stddef.h>
#include "havok_error.h"
#include "havok_simd.h"
#include "types/hkgpConvexHull.h"

namespace havok {

struct HullVertex {              // hkgpConvexHull::Vertex
    unsigned char unk00[0x34];   // 00
    int index;                   // 34  set by buildIndices, as the two of a triangle
};
struct HullTriangle {            // hkgpConvexHull::Triangle
    unsigned char unk00[0x58];   // 00
    int planeIndex;              // 58
    unsigned char unk5C[8];      // 5C
    int index;                   // 64
};
struct HullData {                    // what hkgpConvexHull::data points to
    unsigned char unk000[0x1B0];     // 000
    float volume;                    // 1B0
    float surfaceArea;               // 1B4
    unsigned char unk1B8[8];         // 1B8
    unsigned int uid;                // 1C0
    bool hasMassProperties;          // 1C4
    unsigned char unk1C5;            // 1C5
    bool hasIndices;                 // 1C6
    unsigned char unk1C7[0x1D0 - 0x1C7];  // 1C7
};
static_assert(offsetof(HullVertex, index) == 0x34 && offsetof(HullTriangle, planeIndex) == 0x58 && offsetof(HullTriangle, index) == 0x64, "HullVertex layout");
static_assert(offsetof(HullData, volume) == 0x1B0 && offsetof(HullData, uid) == 0x1C0 && offsetof(HullData, hasIndices) == 0x1C6 && sizeof(HullData) == 0x1D0,
              "HullData layout");

__forceinline const HullData* DataOf(const hkgpConvexHull* hull) { return (const HullData*)hull->data; }

constexpr char kHullInternalsFile[] =
    "P:\\P4\\Other\\DevRel\\Clients\\Bethesda\\TESV\\2010_2_Release_NewRSYS\\Source\\Common/Internal/GeometryProcessing/ConvexHull/"
    "hkgpConvexHullInternals.h";

__forceinline void RequireIndices(const hkgpConvexHull* hull) {
    const HullData* data = DataOf(hull);
    if (data->hasIndices) return;
    ErrorText error;
    error.stream << "No index available (" << data->uid << ") hkgpConvexHull::buildIndices need to be called before this operation.";
    error.Report(kMessageError, 0x79F9D886, kHullInternalsFile, 0x167);
}

__forceinline void RequireMassProperties(const hkgpConvexHull* hull) {
    const HullData* data = DataOf(hull);
    if (data->hasMassProperties) return;
    ErrorText error;
    error.stream << "No mass properties available (" << data->uid << ") hkgpConvexHull::buildMassProperties need to be called before this operation.";
    error.Report(kMessageError, 0x79F9D887, kHullInternalsFile, 0x16F);
}

struct StridedVertices {      // hkStridedVertices
    const float* vertices;    // 00
    int numVertices;          // 08
    int striding;             // 0C  bytes from one vertex to the next
};
static_assert(sizeof(StridedVertices) == 0x10, "StridedVertices layout");

}  // namespace havok

namespace havok {

// The same check for a method of the hidden class itself.
__forceinline void RequireIndices(const HullData* data) {
    if (data->hasIndices) return;
    ErrorText error;
    error.stream << "No index available (" << data->uid << ") hkgpConvexHull::buildIndices need to be called before this operation.";
    error.Report(kMessageError, 0x79F9D886, kHullInternalsFile, 0x167);
}

}  // namespace havok
