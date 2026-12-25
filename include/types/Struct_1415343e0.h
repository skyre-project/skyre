// Struct_1415343e0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1415343e0 {
    unsigned char _pad_0[0xC];
    uint8_t unk0C[4];                         // 0C  std::uint8_t [0x4]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    void* unk10;                              // 10
};

static_assert(sizeof(Struct_1415343e0) == 0x18, "Struct_1415343e0 layout");
static_assert(offsetof(Struct_1415343e0, unk0C) == 0x0C, "Struct_1415343e0 layout");
static_assert(offsetof(Struct_1415343e0, unk10) == 0x10, "Struct_1415343e0 layout");
