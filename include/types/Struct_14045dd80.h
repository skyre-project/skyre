// Struct_14045dd80 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14045dd80 {
    unsigned char _pad_0[0x18];
    void* unk18;                              // 18
    void* unk20;                              // 20
    uint8_t unk28[24];                        // 28  std::uint8_t [0x18]  // src: SHAPE (embedded object: its address taken at 2 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    void* unk40;                              // 40
};

static_assert(sizeof(Struct_14045dd80) == 0x48, "Struct_14045dd80 layout");
static_assert(offsetof(Struct_14045dd80, unk18) == 0x18, "Struct_14045dd80 layout");
static_assert(offsetof(Struct_14045dd80, unk20) == 0x20, "Struct_14045dd80 layout");
static_assert(offsetof(Struct_14045dd80, unk28) == 0x28, "Struct_14045dd80 layout");
static_assert(offsetof(Struct_14045dd80, unk40) == 0x40, "Struct_14045dd80 layout");
