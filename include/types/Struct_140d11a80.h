// Struct_140d11a80 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_140d105d0;

struct Struct_140d11a80 {
    Struct_140d105d0* unk00;                  // 00
    uint8_t unk08[1];                         // 08  std::uint8_t [0x1]
    uint8_t unk09;                            // 09  std::uint8_t
    unsigned char _pad_A[0x6];
};

static_assert(sizeof(Struct_140d11a80) == 0x10, "Struct_140d11a80 layout");
static_assert(offsetof(Struct_140d11a80, unk00) == 0x00, "Struct_140d11a80 layout");
static_assert(offsetof(Struct_140d11a80, unk08) == 0x08, "Struct_140d11a80 layout");
static_assert(offsetof(Struct_140d11a80, unk09) == 0x09, "Struct_140d11a80 layout");
