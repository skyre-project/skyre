// Struct_140f8c360 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140f8c360 {
    uint32_t unk00;                           // 00  std::uint32_t
    uint32_t unk04;                           // 04  std::uint32_t
    uint32_t unk08;                           // 08  std::uint32_t
    uint8_t unk0C[16];                        // 0C  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 3 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint32_t unk1C;                           // 1C  std::uint32_t
};

static_assert(sizeof(Struct_140f8c360) == 0x20, "Struct_140f8c360 layout");
static_assert(offsetof(Struct_140f8c360, unk00) == 0x00, "Struct_140f8c360 layout");
static_assert(offsetof(Struct_140f8c360, unk04) == 0x04, "Struct_140f8c360 layout");
static_assert(offsetof(Struct_140f8c360, unk08) == 0x08, "Struct_140f8c360 layout");
static_assert(offsetof(Struct_140f8c360, unk0C) == 0x0C, "Struct_140f8c360 layout");
static_assert(offsetof(Struct_140f8c360, unk1C) == 0x1C, "Struct_140f8c360 layout");
