// BSPathingFaceTarget -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/pathfinding/BSPathingFaceTarget.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct PathingStreamSaveGame;  // classhdr: method type
struct PathingStreamLoadGame;  // classhdr: method type
struct BSPathingFaceTarget {
    SKD_METHOD long long Write(PathingStreamSaveGame* obj /* src: GUESS (medium) */); // sub_1412441c0
    SKD_METHOD void Read(PathingStreamLoadGame* stream /* src: GUESS (medium) */); // sub_141244240
    SKD_METHOD bool HasFaceTarget();                    // sub_1412442c0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint32_t unk00;                          // 00
    float unk04;                             // 04
    float unk08;                             // 08
    float unk0C;                             // 0C
    float unk10;                             // 10
    float unk14;                             // 14
};
static_assert(offsetof(BSPathingFaceTarget, unk14) == 0x14, "BSPathingFaceTarget layout");
