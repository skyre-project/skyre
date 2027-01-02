// BSPathingLOSMap -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/pathfinding/BSPathingLOSMap.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

struct BSPathingLOSMap {
    __declspec(noinline) char* Construct_141202bd0(unsigned int* src /* src: GUESS (low) */, float value /* src: GUESS (medium) */); // sub_141202bd0
    SKD_METHOD long long Destruct_141202c70();          // sub_141202c70
    SKD_METHOD bool Setup(void* list__p);               // sub_141202cb0
    SKD_METHOD char GetNavMeshAndTriangleForIndex(unsigned position /* src: GUESS (low) */, void* outRef__p, unsigned short* outRemainder /* src: GUESS (medium) */); // sub_141202e40
    SKD_METHOD char GetUnseenNavMeshAndTriangle(void* outRef__p, unsigned short* outOffset /* src: GUESS (medium) */); // sub_141202f50
    SKD_METHOD long long GetArrayForNavMesh_03070(unsigned int key /* src: GUESS (medium) */); // sub_141203070
    SKD_METHOD void ClearUnseenTriangles();             // sub_141203110

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    clib::BSTScatterTable navMeshToOffsetMap;    // 00  BSTScatterTable  // src: FO4_PDB (confidence: high) BSPathingLOSMap::NavMeshToOffsetMap (navmesh hash is masked with this minus one in both games)
    char* triangleScores;                    // 30  // src: FO4_PDB (confidence: high) BSPathingLOSMap::pTriangleScores (byte per triangle, zero or less is unseen, in both games)
    void* navMeshesBuffer;                   // 38  // src: FO4_PDB (confidence: high) BSPathingLOSMap::NavMeshes.pBuffer (array of navmeshes filled in Setup and indexed in the lookups)
    unsigned char _pad_40[0x8];
    int32_t navMeshesSize;                   // 48  // src: FO4_PDB (confidence: high) BSPathingLOSMap::NavMeshes.iSize (tested for zero before the triangle loop in both games)
    unsigned char _pad_4C[0x4];
    uint32_t totalTriangleCount;             // 50  // src: FO4_PDB (confidence: high) BSPathingLOSMap::iTotalTriangleCount (zeroed and summed in Setup and bounds the lookup loop in both games)
};
static_assert(offsetof(BSPathingLOSMap, totalTriangleCount) == 0x50, "BSPathingLOSMap layout");
