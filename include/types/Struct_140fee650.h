// Struct_140fee650 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140fee650 {
    void* elements;                           // 00  // src: GUESS (confidence: medium) (array storage of the scene objects to cull)
    unsigned char _pad_8[0x8];
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(Struct_140fee650) == 0x18, "Struct_140fee650 layout");
static_assert(offsetof(Struct_140fee650, elements) == 0x00, "Struct_140fee650 layout");
static_assert(offsetof(Struct_140fee650, unk10) == 0x10, "Struct_140fee650 layout");
