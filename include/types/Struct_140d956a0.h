// Struct_140d956a0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d956a0 {
    unsigned char _pad_0[0x18];
    void* unk18;                              // 18
    uint32_t unk20;                           // 20  std::uint32_t
    unsigned char _pad_24[0xC];
    void* unk30;                              // 30
    void* unk38;                              // 38
    uint8_t unk40;                            // 40  std::uint8_t
    unsigned char _pad_41[0x7];
};

static_assert(sizeof(Struct_140d956a0) == 0x48, "Struct_140d956a0 layout");
static_assert(offsetof(Struct_140d956a0, unk18) == 0x18, "Struct_140d956a0 layout");
static_assert(offsetof(Struct_140d956a0, unk20) == 0x20, "Struct_140d956a0 layout");
static_assert(offsetof(Struct_140d956a0, unk30) == 0x30, "Struct_140d956a0 layout");
static_assert(offsetof(Struct_140d956a0, unk38) == 0x38, "Struct_140d956a0 layout");
static_assert(offsetof(Struct_140d956a0, unk40) == 0x40, "Struct_140d956a0 layout");
