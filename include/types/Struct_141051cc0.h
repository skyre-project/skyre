// Struct_141051cc0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141051cc0 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10
    void* unk18;                              // 18
    int8_t unk20;                             // 20  std::int8_t
    unsigned char _pad_21[0x7];
    uint8_t unk28;                            // 28  std::uint8_t
    unsigned char _pad_29[0x7];
};

static_assert(sizeof(Struct_141051cc0) == 0x30, "Struct_141051cc0 layout");
static_assert(offsetof(Struct_141051cc0, unk10) == 0x10, "Struct_141051cc0 layout");
static_assert(offsetof(Struct_141051cc0, unk18) == 0x18, "Struct_141051cc0 layout");
static_assert(offsetof(Struct_141051cc0, unk20) == 0x20, "Struct_141051cc0 layout");
static_assert(offsetof(Struct_141051cc0, unk28) == 0x28, "Struct_141051cc0 layout");
