// Struct_1402c1400 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1402c1400 {
    unsigned char _pad_0[0x30];
    void* unk30;                              // 30
    unsigned char _pad_38[0xE0];
    void* unk118;                             // 118
    unsigned char _pad_120[0x4];
    uint16_t unk124;                          // 124  std::uint16_t
    unsigned char _pad_126[0x2];
};

static_assert(sizeof(Struct_1402c1400) == 0x128, "Struct_1402c1400 layout");
static_assert(offsetof(Struct_1402c1400, unk30) == 0x30, "Struct_1402c1400 layout");
static_assert(offsetof(Struct_1402c1400, unk118) == 0x118, "Struct_1402c1400 layout");
static_assert(offsetof(Struct_1402c1400, unk124) == 0x124, "Struct_1402c1400 layout");
