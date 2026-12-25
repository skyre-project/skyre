// Struct_1407ba090 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1407ba090 {
    unsigned char _pad_0[0x54];
    float unk54;                              // 54
    float unk58;                              // 58
    float unk5C;                              // 5C
};

static_assert(sizeof(Struct_1407ba090) == 0x60, "Struct_1407ba090 layout");
static_assert(offsetof(Struct_1407ba090, unk54) == 0x54, "Struct_1407ba090 layout");
static_assert(offsetof(Struct_1407ba090, unk58) == 0x58, "Struct_1407ba090 layout");
static_assert(offsetof(Struct_1407ba090, unk5C) == 0x5C, "Struct_1407ba090 layout");
