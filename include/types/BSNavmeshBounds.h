// BSNavmeshBounds -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/pathfinding/BSNavmeshBounds.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSNavmeshBounds {
    SKD_METHOD void* Construct_1411ebd20();             // sub_1411ebd20
    __declspec(noinline) void Destruct_1411ebd60();               // sub_1411ebd60
    SKD_METHOD void Read(void* stream__p);              // sub_1411ebe20
    SKD_METHOD void Write(void* archive /* src: GUESS (medium) */); // sub_1411ec0b0
    SKD_METHOD void Clear();                            // sub_1411ec200
    SKD_METHOD float* DistanceFromPointToBounds(float* out /* src: GUESS (medium) */, float* point /* src: GUESS (medium) */); // sub_1411ec460
    SKD_METHOD void CopyTo(void* dst__p);               // sub_1411ec830
    SKD_METHOD bool IsPointInBounds(void* point__p);    // sub_1411ec320

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    clib::NiPoint3 boundingBoxMin;            // 0  // src: FO4_PDB (confidence: high) BSNavmeshBounds::BoundingBoxMin (first of two points copied in order by Copy)
    clib::NiPoint3 boundingBoxMax;            // C  // src: FO4_PDB (confidence: high) BSNavmeshBounds::BoundingBoxMax (second of two points copied in order by Copy)
    void* triangles;                         // 18  // src: FO4_PDB (confidence: medium) (BSNavmeshBounds::pTriangles)
    void* vertices;                          // 20  // src: FO4_PDB (confidence: medium) (BSNavmeshBounds::pVertices)
    uint16_t numTriangles;                   // 28  // src: FO4_PDB (confidence: medium) (BSNavmeshBounds::uiNumTriangles)
    uint16_t numVertices;                    // 2A  // src: FO4_PDB (confidence: high) BSNavmeshBounds::uiNumVertices (copied after the triangle count and sizes the vertex array in CopyTo)
};
static_assert(offsetof(BSNavmeshBounds, numVertices) == 0x2A, "BSNavmeshBounds layout");
