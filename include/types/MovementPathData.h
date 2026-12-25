// name: MovementPathData  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1411d9970
// MovementPathData -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct MovementPathData {
    unsigned char _pad_0[0x8];
    int32_t pointCount;                       // 08  std::int32_t  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    unsigned char _pad_C[0x4];
    void* points;                             // 10  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    unsigned char _pad_18[0x68];
    int32_t flags;                            // 80  std::int32_t  // src: GUESS (confidence: medium) +0x80 (old: unk80)
    unsigned char _pad_84[0x4];
};

static_assert(sizeof(MovementPathData) == 0x88, "MovementPathData layout");
static_assert(offsetof(MovementPathData, pointCount) == 0x08, "MovementPathData layout");
static_assert(offsetof(MovementPathData, points) == 0x10, "MovementPathData layout");
static_assert(offsetof(MovementPathData, flags) == 0x80, "MovementPathData layout");
