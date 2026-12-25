// Struct_141538fa0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141538fa0 {
    unsigned char _pad_0[0x9C];
    int32_t unk9C;                            // 9C  std::int32_t
    float unkA0;                              // A0
    float unkA4;                              // A4
    float unkA8;                              // A8
    unsigned char _pad_AC[0x4];
};

static_assert(sizeof(Struct_141538fa0) == 0xB0, "Struct_141538fa0 layout");
static_assert(offsetof(Struct_141538fa0, unk9C) == 0x9C, "Struct_141538fa0 layout");
static_assert(offsetof(Struct_141538fa0, unkA0) == 0xA0, "Struct_141538fa0 layout");
static_assert(offsetof(Struct_141538fa0, unkA4) == 0xA4, "Struct_141538fa0 layout");
static_assert(offsetof(Struct_141538fa0, unkA8) == 0xA8, "Struct_141538fa0 layout");
