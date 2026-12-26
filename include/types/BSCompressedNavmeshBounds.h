// BSCompressedNavmeshBounds -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bscore/BSCompressedNavmeshBounds.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct Struct_1411ecb00;  // classhdr: method type
struct BSCompressedNavmeshBounds {
    SKD_METHOD Struct_1411ecb00* Construct_1411ecb00(); // sub_1411ecb00
    SKD_METHOD void Destruct_1411ecb70();               // sub_1411ecb70
    SKD_METHOD void* FromBSNavmeshBounds(void* src__p); // sub_1411ecc00
    SKD_METHOD unsigned long long ToBSNavmeshBounds(void* arBounds__p); // sub_1411ece40
    SKD_METHOD void CopyTo(void* dstRec__p);            // sub_1411ed090

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    float boundingBoxMinX;                   // 00  // src: FO4_PDB (confidence: high) BSCompressedNavmeshBounds::BoundingBoxMin.x (copied first and subtracted from vertex x in FromBSNavmeshBounds)
    float boundingBoxMinY;                   // 04  // src: FO4_PDB (confidence: high) BSCompressedNavmeshBounds::BoundingBoxMin.y (copied second and subtracted from vertex y in FromBSNavmeshBounds)
    float boundingBoxMinZ;                   // 08  // src: FO4_PDB (confidence: high) BSCompressedNavmeshBounds::BoundingBoxMin.z (copied third and subtracted from vertex z in FromBSNavmeshBounds)
    float maxX;                              // 0C  // src: GUESS (confidence: high) (minus the X minimum gives the extent that vertex X is quantized by)
    float maxY;                              // 10  // src: GUESS (confidence: high) (minus the Y minimum gives the extent that vertex Y is quantized by)
    float maxZ;                              // 14  // src: GUESS (confidence: high) (minus the Z minimum gives the extent that vertex Z is quantized by)
    void* triangles;                         // 18  // src: FO4_PDB (confidence: high) BSCompressedNavmeshBounds::pTriangles (triangle array filled in FromBSNavmeshBounds and cleared in the constructor)
    void* vertices;                          // 20  // src: FO4_PDB (confidence: high) BSCompressedNavmeshBounds::pVertices (quantized vertex array filled in FromBSNavmeshBounds in both games)
    uint8_t numTriangles;                    // 28  // src: FO4_PDB (confidence: high) BSCompressedNavmeshBounds::uiNumTriangles (triangle count bounding the triangle copy loop in both games)
    uint8_t numVertices;                     // 29  // src: FO4_PDB (confidence: high) BSCompressedNavmeshBounds::uiNumVertices (vertex count bounding the vertex loop in both games)
};
static_assert(offsetof(BSCompressedNavmeshBounds, numVertices) == 0x29, "BSCompressedNavmeshBounds layout");
