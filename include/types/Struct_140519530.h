// Struct_140519530 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140519530 {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08
    unsigned char _pad_10[0x11];
    uint8_t unk21;                            // 21  std::uint8_t
    unsigned char _pad_22[0x6];
};

static_assert(sizeof(Struct_140519530) == 0x28, "Struct_140519530 layout");
static_assert(offsetof(Struct_140519530, unk08) == 0x08, "Struct_140519530 layout");
static_assert(offsetof(Struct_140519530, unk21) == 0x21, "Struct_140519530 layout");
