// name: BoundVector3Aligned  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1402eefc0
// BoundVector3Aligned -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BoundVector3Aligned {
    float unk00;                              // 00
    float unk04;                              // 04
    float unk08;                              // 08
    unsigned char _pad_C[0x4];
};

static_assert(sizeof(BoundVector3Aligned) == 0x10, "BoundVector3Aligned layout");
static_assert(offsetof(BoundVector3Aligned, unk00) == 0x00, "BoundVector3Aligned layout");
static_assert(offsetof(BoundVector3Aligned, unk04) == 0x04, "BoundVector3Aligned layout");
static_assert(offsetof(BoundVector3Aligned, unk08) == 0x08, "BoundVector3Aligned layout");
