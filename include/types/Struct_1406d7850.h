// Struct_1406d7850 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1406d7850 {
    unsigned char _pad_0[0x8];
    float remainingTime;                      // 08  // src: GUESS (confidence: medium) (lowered by the frame time until it is below zero)
    unsigned char _pad_C[0x4];
    int64_t next;                             // 10  std::int64_t  // src: FO4_PDB (confidence: medium) CastPowerItem::pNext (old: unk10)
};

static_assert(sizeof(Struct_1406d7850) == 0x18, "Struct_1406d7850 layout");
static_assert(offsetof(Struct_1406d7850, remainingTime) == 0x08, "Struct_1406d7850 layout");
static_assert(offsetof(Struct_1406d7850, next) == 0x10, "Struct_1406d7850 layout");
