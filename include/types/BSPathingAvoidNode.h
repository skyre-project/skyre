// BSPathingAvoidNode -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/pathfinding/BSPathingAvoidNode.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct PathingStreamSaveGame;  // classhdr: method type
struct BSPathingAvoidNode {
    SKD_METHOD float GetCostForPoint(float* point /* src: GUESS (medium) */); // sub_1411fe540
    SKD_METHOD long long Write(PathingStreamSaveGame* arStream /* name src: FO4_PDB */); // sub_1411fe750
    SKD_METHOD void Read(char** arStream /* name src: FO4_PDB */); // sub_1411fe7f0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    float unk00;                             // 00
    float unk04;                             // 04
    float unk08;                             // 08
    float unk0C;                             // 0C
    float unk10;                             // 10
    float unk14;                             // 14
    float unk18;                             // 18
    float unk1C;                             // 1C
    uint32_t unk20;                          // 20
};
static_assert(offsetof(BSPathingAvoidNode, unk20) == 0x20, "BSPathingAvoidNode layout");
