// Struct_1413571e0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1413571e0 {
    unsigned char _pad_0[0x98];
    int unk98;                                // 98
    unsigned char _pad_9C[0x4];
    unsigned char unkA0[528];                 // A0
    unsigned char unk2B0[8];                  // 2B0
};

static_assert(sizeof(Struct_1413571e0) == 0x2B8, "Struct_1413571e0 layout");
static_assert(offsetof(Struct_1413571e0, unk98) == 0x98, "Struct_1413571e0 layout");
static_assert(offsetof(Struct_1413571e0, unkA0) == 0xA0, "Struct_1413571e0 layout");
static_assert(offsetof(Struct_1413571e0, unk2B0) == 0x2B0, "Struct_1413571e0 layout");
