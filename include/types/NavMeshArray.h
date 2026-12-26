// NavMeshArray -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/NavMeshArray.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct NavMeshArray {
    SKD_METHOD void** GetNavMeshByIndex(void** out /* src: GUESS (high) */, unsigned idx /* src: GUESS (high) */); // sub_1402d46a0
    SKD_METHOD unsigned char FindNavmeshForPoint(void* key__p, void* outRef__p); // sub_1404c2330
    SKD_METHOD long long FindClosestNavmeshForPoint(long long arg2 /* src: GUESS (low) */, long long arg3 /* src: GUESS (low) */); // sub_1404c2510
    SKD_METHOD unsigned int FindClosestNavmeshAndTriangleForPoint(float* point /* src: GUESS (high) */, long long* outRef /* src: GUESS (medium) */, short* outSubIdx /* src: GUESS (medium) */); // sub_1404c2530
    SKD_METHOD unsigned AddNavMesh(void* ref__p);       // sub_1402d3f60
    SKD_METHOD unsigned int GetNonDeletedNavMeshCount(); // sub_1404c1de0
    SKD_METHOD void RemoveNavMeshByIndex(unsigned idx /* src: GUESS (medium) */); // sub_1404c2030
    SKD_METHOD void Clear();                            // sub_1404c20b0
    SKD_METHOD void RemoveRefFromLockedArray(void* refSlot__p); // sub_1404c1e80

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    int64_t navMeshes;                       // 00  // src: FO4_PDB (confidence: high) NavMeshArray::NavMeshes (the navmesh array searched by the closest-triangle function in both games)
    unsigned char _pad_8[0x8];
    uint32_t navMeshesSize;                  // 10  // src: FO4_PDB (confidence: high) NavMeshArray::NavMeshes.iSize (size of that array, bounding the same search loop)
};
static_assert(offsetof(NavMeshArray, navMeshesSize) == 0x10, "NavMeshArray layout");
