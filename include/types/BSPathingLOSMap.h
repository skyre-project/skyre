// BSPathingLOSMap -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/pathfinding/BSPathingLOSMap.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSPathingLOSMap {
    SKD_METHOD char* Construct_141202bd0(unsigned int* src /* src: GUESS (low) */, float value /* src: GUESS (medium) */); // sub_141202bd0
    SKD_METHOD long long Destruct_141202c70();          // sub_141202c70
    SKD_METHOD bool Setup(void* list__p);               // sub_141202cb0
    SKD_METHOD char GetNavMeshAndTriangleForIndex(unsigned position /* src: GUESS (low) */, void* outRef__p, unsigned short* outRemainder /* src: GUESS (medium) */); // sub_141202e40
    SKD_METHOD char GetUnseenNavMeshAndTriangle(void* outRef__p, unsigned short* outOffset /* src: GUESS (medium) */); // sub_141202f50
    SKD_METHOD long long GetArrayForNavMesh(unsigned int key /* src: GUESS (medium) */); // sub_141203070
    SKD_METHOD void ClearUnseenTriangles();             // sub_141203110

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0xC];
    int32_t navMeshOffsetCapacity;           // 0C  // src: GUESS (confidence: medium) (masks the hashed navmesh ID to a bucket of the offset table)
    unsigned char _pad_10[0x8];
    void* navMeshOffsetSentinel;             // 18  // src: GUESS (confidence: medium) (ends the collision chain walk of the navmesh offset table)
    unsigned char _pad_20[0x8];
    void* navMeshOffsetEntries;              // 28  // src: GUESS (confidence: high) (bucket array mapping navmesh ID to its first triangle index, filled in Setup)
    char* triangleSeenStates;                // 30  // src: GUESS (confidence: medium) (byte per triangle, zero or less means not yet seen)
    void* navMeshes;                         // 38  // src: GUESS (confidence: high) (Setup stores a counted reference to every navmesh of the list here)
    unsigned char _pad_40[0x8];
    int32_t navMeshCount;                    // 48  // src: GUESS (confidence: high) (bounds the index into the navmesh array in both lookup functions)
    unsigned char _pad_4C[0x4];
    uint32_t triangleCount;                  // 50  // src: GUESS (confidence: high) (Setup sums each navmesh's triangles here and sizes the seen-state bytes by it)
};
static_assert(offsetof(BSPathingLOSMap, triangleCount) == 0x50, "BSPathingLOSMap layout");
