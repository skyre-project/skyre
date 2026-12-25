// PathSmootherActorWidthCast -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/misc/PathSmootherActorWidthCast.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct Struct_14120aff0;  // classhdr: method type
struct PathSmootherActorWidthCast {
    SKD_METHOD bool DoubleCheckArcAgainstNavMesh(void* start__p, void* origin__p, Struct_14120aff0* dir /* src: GUESS (high) */); // sub_14120aff0
    SKD_METHOD long long CheckArcAgainstNavMesh(void* navMesh__p, float* startPos /* src: GUESS (medium) */, float* endPos /* src: GUESS (medium) */, long long a5); // sub_14120afc0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x4];
    uint8_t unk04;                           // 04
    uint8_t unk05;                           // 05
    uint8_t unk06;                           // 06
    unsigned char _pad_7[0x9];
    float unk10;                             // 10
};
static_assert(offsetof(PathSmootherActorWidthCast, unk10) == 0x10, "PathSmootherActorWidthCast layout");
