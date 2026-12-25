// Struct_1405c61e0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1405c61e0 {
    unsigned char _pad_0[0x50];
    void* unk50;                              // 50
    unsigned char _pad_58[0x24];
    uint32_t unk7C;                           // 7C  std::uint32_t
    unsigned char _pad_80[0x10];
    int32_t state;                            // 90  std::int32_t  // src: FO4_PDB (confidence: high) DisguiseEffect::eState (old: unk90)
    unsigned char _pad_94[0x4];
};

static_assert(sizeof(Struct_1405c61e0) == 0x98, "Struct_1405c61e0 layout");
static_assert(offsetof(Struct_1405c61e0, unk50) == 0x50, "Struct_1405c61e0 layout");
static_assert(offsetof(Struct_1405c61e0, unk7C) == 0x7C, "Struct_1405c61e0 layout");
static_assert(offsetof(Struct_1405c61e0, state) == 0x90, "Struct_1405c61e0 layout");
