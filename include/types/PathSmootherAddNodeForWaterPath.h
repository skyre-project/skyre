// PathSmootherAddNodeForWaterPath -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/PathSmootherAddNodeForWaterPath.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

struct PathSmootherAddNodeForWaterPath {
    SKD_METHOD void* Construct_1412416e0(long long ptr40 /* src: GUESS (low) */, long long ptr48 /* src: GUESS (low) */, long long ptr50 /* src: GUESS (low) */, long long ptr20 /* src: GUESS (low) */, long long ptr28 /* src: GUESS (low) */, long long ptr30 /* src: GUESS (low) */, float f38 /* src: GUESS (low) */, float scale /* src: GUESS (low) */); // sub_1412416e0
    SKD_METHOD char sub_141241770(float* record /* src: GUESS (medium) */); // sub_141241770

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x18];
    int32_t unk18;                           // 18
    unsigned char _pad_1C[0x4];
    void* unk20;                             // 20
    void* unk28;                             // 28
    void* unitDelta;                         // 30  // src: FO4_PDB (confidence: medium) (PathSmootherAddNodeForWaterPath::rUnitDelta)
    float unk38;                             // 38
    float unk3C;                             // 3C
    void* pointOnPlane;                      // 40  // src: FO4_PDB (confidence: medium) (PathSmootherAddNodeForWaterPath::rPointOnPlane)
    void* planeNormal;                       // 48  // src: FO4_PDB (confidence: medium) (PathSmootherAddNodeForWaterPath::rPlaneNormal)
    void* outNodes;                          // 50  // src: FO4_PDB (confidence: medium) (PathSmootherAddNodeForWaterPath::rOutNodes)
};
static_assert(offsetof(PathSmootherAddNodeForWaterPath, outNodes) == 0x50, "PathSmootherAddNodeForWaterPath layout");
