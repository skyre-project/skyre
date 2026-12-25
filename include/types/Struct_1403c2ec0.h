// Struct_1403c2ec0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1403c2ec0 {
    unsigned char _pad_0[0x58];
    void* unk58;                              // 58
    unsigned char _pad_60[0xB8];
    void* unk118;                             // 118
    unsigned char _pad_120[0x4];
    uint16_t unk124;                          // 124  std::uint16_t
    unsigned char _pad_126[0x2];
};

static_assert(sizeof(Struct_1403c2ec0) == 0x128, "Struct_1403c2ec0 layout");
static_assert(offsetof(Struct_1403c2ec0, unk58) == 0x58, "Struct_1403c2ec0 layout");
static_assert(offsetof(Struct_1403c2ec0, unk118) == 0x118, "Struct_1403c2ec0 layout");
static_assert(offsetof(Struct_1403c2ec0, unk124) == 0x124, "Struct_1403c2ec0 layout");
