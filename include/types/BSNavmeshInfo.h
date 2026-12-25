// BSNavmeshInfo -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/pathfinding/BSNavmeshInfo.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct PathingStreamMasterFileRead;  // classhdr: method type
struct BSNavmeshInfo {
    SKD_METHOD void Read(PathingStreamMasterFileRead* arc /* src: GUESS (medium) */); // sub_1411ea0e0
    SKD_METHOD void Write(void* writer /* src: GUESS (medium) */); // sub_1411ea4e0
    SKD_METHOD __int64 FixupNumericIDs(char* visitor /* src: GUESS (medium) */); // sub_1411ea960
    SKD_METHOD bool GetNavMesh(void* dest__p);          // sub_1411eaa10
    SKD_METHOD long long SetBounds(void* attach__p);    // sub_1411eab00
    SKD_METHOD void RemoveAdjacentMeshByIndex(unsigned short index /* src: GUESS (high) */); // sub_1411eabd0
    SKD_METHOD void SetNavMesh(unsigned long long b);   // sub_1411eaac0
    SKD_METHOD bool GetBounds(void* context__p);        // sub_1411eaad0
    SKD_METHOD int PrintDebugText(char* dst /* src: GUESS (high) */, unsigned int cap /* src: GUESS (high) */); // sub_1411eacf0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint32_t unk00;                          // 00
    float unk04;                             // 04
    float unk08;                             // 08
    float unk0C;                             // 0C
    void* unk10;                             // 10
    void* unk18;                             // 18
    uint16_t unk20;                          // 20
    uint16_t unk22;                          // 22
    int32_t unk24;                           // 24
    char* navMesh;                           // 28  // src: FO4_PDB (confidence: medium) (BSNavmeshInfo::pNavMesh)
    void* bounds;                            // 30  // src: FO4_PDB (confidence: high) (BSNavmeshInfo::pBounds)
    void* unk38;                             // 38
    uint16_t preferredStartIndex;            // 40  // src: FO4_PDB (confidence: medium) (BSNavmeshInfo::usPreferredStartIndex)
    uint8_t unk42;                           // 42
};
static_assert(offsetof(BSNavmeshInfo, unk42) == 0x42, "BSNavmeshInfo layout");
