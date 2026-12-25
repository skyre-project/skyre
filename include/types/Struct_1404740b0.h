// Struct_1404740b0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1404740b0 {
    unsigned char _pad_0[0xF8];
    uint64_t unkF8;                           // F8  std::uint64_t
    unsigned char _pad_100[0x60];
    void* unk160;                             // 160
};

static_assert(sizeof(Struct_1404740b0) == 0x168, "Struct_1404740b0 layout");
static_assert(offsetof(Struct_1404740b0, unkF8) == 0xF8, "Struct_1404740b0 layout");
static_assert(offsetof(Struct_1404740b0, unk160) == 0x160, "Struct_1404740b0 layout");
