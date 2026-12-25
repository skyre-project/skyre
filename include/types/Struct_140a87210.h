// Struct_140a87210 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 25 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_140a873a0;

struct Struct_140a87210 {
    unsigned char _pad_0[0x8];
    uint8_t unk08;                            // 08  std::uint8_t
    unsigned char _pad_9[0x7];
    Struct_140a873a0* unk10;                  // 10
};

static_assert(sizeof(Struct_140a87210) == 0x18, "Struct_140a87210 layout");
static_assert(offsetof(Struct_140a87210, unk08) == 0x08, "Struct_140a87210 layout");
static_assert(offsetof(Struct_140a87210, unk10) == 0x10, "Struct_140a87210 layout");
