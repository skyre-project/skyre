// NavMeshInfo -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/engine/bscore/NavMeshInfo.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct NavMesh;  // classhdr: method type
struct BSNavmeshInfo;
struct NavMeshInfo {
    SKD_METHOD void* Construct_1404c2880();             // sub_1404c2880
    SKD_METHOD void CopyTo(void* dst__p);               // sub_1404c28c0
    __declspec(noinline) bool RemoveDuplicateConnections() throw(...);       // sub_1404c3380
    SKD_METHOD void CreateFromNavMesh(NavMesh* navMesh); // sub_1404c2bd0
    SKD_METHOD BSNavmeshInfo* Construct_1411ea020(); // sub_1411ea020

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned int formID;                      // 00  src: GUESS (medium)
    float centerX;                            // 04  src: GUESS (medium)
    float centerY;                            // 08  src: GUESS (medium)
    float centerZ;                            // 0C  src: GUESS (medium)
    unsigned long long unk10;                 // 10
    unsigned long long unk18;                 // 18
    unsigned long long unk20;                 // 20
    unsigned long long unk28;                 // 28
    unsigned long long unk30;                 // 30
    unsigned long long unk38;                 // 38
    unsigned short unk40;                     // 40
    char unk42;                               // 42
};
static_assert(offsetof(NavMeshInfo, unk42) == 0x42, "NavMeshInfo layout");
