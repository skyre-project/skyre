// BSPathingSpline -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/pathfinding/BSPathingSpline.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSPathingSpline {
    SKD_METHOD void SetKeys(float* p0 /* src: GUESS (medium) */, float* p1 /* src: GUESS (medium) */, float* t0 /* src: GUESS (medium) */, float* t1 /* src: GUESS (medium) */); // sub_140190410
    SKD_METHOD float* Construct_1411dc620();            // sub_1411dc620

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    float unk00;                             // 00
    float unk04;                             // 04
    float unk08;                             // 08
    float unk0C;                             // 0C
    float unk10;                             // 10
    float unk14;                             // 14
    float unk18;                             // 18
    float unk1C;                             // 1C
    float unk20;                             // 20
    float unk24;                             // 24
    float unk28;                             // 28
    float unk2C;                             // 2C
    float unk30;                             // 30
    float unk34;                             // 34
    float unk38;                             // 38
};
static_assert(offsetof(BSPathingSpline, unk38) == 0x38, "BSPathingSpline layout");
