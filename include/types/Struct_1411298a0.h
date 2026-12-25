// Struct_1411298a0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1411298a0 {
    unsigned char _pad_0[0x4];
    int32_t unk04;                            // 04  std::int32_t
    unsigned char _pad_8[0xC];
    char unk14;                               // 14
    unsigned char _pad_15[0x3];
};

static_assert(sizeof(Struct_1411298a0) == 0x18, "Struct_1411298a0 layout");
static_assert(offsetof(Struct_1411298a0, unk04) == 0x04, "Struct_1411298a0 layout");
static_assert(offsetof(Struct_1411298a0, unk14) == 0x14, "Struct_1411298a0 layout");
