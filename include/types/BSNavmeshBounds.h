// BSNavmeshBounds -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/pathfinding/BSNavmeshBounds.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSNavmeshBounds {
    SKD_METHOD void* Construct_1411ebd20();             // sub_1411ebd20
    SKD_METHOD void Destruct_1411ebd60();               // sub_1411ebd60
    SKD_METHOD void Read(void* stream__p);              // sub_1411ebe20
    SKD_METHOD void Write(void* archive /* src: GUESS (medium) */); // sub_1411ec0b0
    SKD_METHOD void Clear();                            // sub_1411ec200
    SKD_METHOD float* DistanceFromPointToBounds(float* out /* src: GUESS (medium) */, float* point /* src: GUESS (medium) */); // sub_1411ec460
    SKD_METHOD void CopyTo(void* dst__p);               // sub_1411ec830
    SKD_METHOD bool IsPointInBounds(void* point__p);    // sub_1411ec320

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint32_t boundingBoxMinX;                // 00  // src: FO4_PDB (confidence: high) BSNavmeshBounds::BoundingBoxMin.x (first of six values copied in order by CopyTo before the triangle and vertex arrays)
    uint32_t boundingBoxMinY;                // 04  // src: FO4_PDB (confidence: high) BSNavmeshBounds::BoundingBoxMin.y (second of six values copied in order by CopyTo)
    uint32_t boundingBoxMinZ;                // 08  // src: FO4_PDB (confidence: high) BSNavmeshBounds::BoundingBoxMin.z (third of six values copied in order by CopyTo)
    uint32_t boundingBoxMaxX;                // 0C  // src: FO4_PDB (confidence: high) BSNavmeshBounds::BoundingBoxMax.x (fourth of six values copied in order by CopyTo)
    uint32_t boundingBoxMaxY;                // 10  // src: FO4_PDB (confidence: high) BSNavmeshBounds::BoundingBoxMax.y (fifth of six values copied in order by CopyTo)
    uint32_t boundingBoxMaxZ;                // 14  // src: FO4_PDB (confidence: high) BSNavmeshBounds::BoundingBoxMax.z (sixth of six values copied in order by CopyTo)
    void* triangles;                         // 18  // src: FO4_PDB (confidence: medium) (BSNavmeshBounds::pTriangles)
    void* vertices;                          // 20  // src: FO4_PDB (confidence: medium) (BSNavmeshBounds::pVertices)
    uint16_t numTriangles;                   // 28  // src: FO4_PDB (confidence: medium) (BSNavmeshBounds::uiNumTriangles)
    uint16_t numVertices;                    // 2A  // src: FO4_PDB (confidence: high) BSNavmeshBounds::uiNumVertices (copied after the triangle count and sizes the vertex array in CopyTo)
};
static_assert(offsetof(BSNavmeshBounds, numVertices) == 0x2A, "BSNavmeshBounds layout");
