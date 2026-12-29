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
    SKD_METHOD long long CheckArcAgainstNavMesh(void* navMesh__p, float* startPos /* src: GUESS (medium) */, float* endPos /* src: GUESS (medium) */, long long outLoc /* src: GUESS (medium) */); // sub_14120afc0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x4];
    uint8_t isLargeActor;                    // 04  // src: GUESS (confidence: high) (set for a large radius; triangles barring large creatures are then refused)
    uint8_t canSwim;                         // 05  // src: GUESS (confidence: high) (water triangles may be entered only when set)
    uint8_t canWalk;                         // 06  // src: GUESS (confidence: high) (triangles without water may be entered only when set)
    unsigned char _pad_7[0x9];
    float radius;                            // 10  // src: FO4_PDB (confidence: high) PathSmootherActorWidthCast::fRadius (half width added and subtracted by DoubleCheckArcAgainstNavMesh)
};
static_assert(offsetof(PathSmootherActorWidthCast, radius) == 0x10, "PathSmootherActorWidthCast layout");
