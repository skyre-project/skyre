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
    int32_t unk0C;                           // 0C
    unsigned char _pad_10[0x8];
    void* unk18;                             // 18
    unsigned char _pad_20[0x8];
    void* unk28;                             // 28
    char* triangleSeenStates;                // 30  // src: GUESS (confidence: medium) (byte per triangle, zero or less means not yet seen)
    void* unk38;                             // 38
    unsigned char _pad_40[0x8];
    int32_t unk48;                           // 48
    unsigned char _pad_4C[0x4];
    uint32_t unk50;                          // 50
};
static_assert(offsetof(BSPathingLOSMap, unk50) == 0x50, "BSPathingLOSMap layout");
