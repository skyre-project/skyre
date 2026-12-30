// Struct_140197870 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 17 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 17 functions, 17 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140197870 {
    unsigned char _pad_0[0xD0];
    uint64_t entryDatabase;                   // D0  std::uint64_t  // src: GUESS (confidence: medium) (resource entry database used for lookups and requests)
    unsigned char _pad_D8[0x150];
    uint32_t unk228;                          // 228  std::uint32_t
    unsigned char _pad_22C[0x4];
    void* unk230;                             // 230
};

static_assert(sizeof(Struct_140197870) == 0x238, "Struct_140197870 layout");
static_assert(offsetof(Struct_140197870, entryDatabase) == 0xD0, "Struct_140197870 layout");
static_assert(offsetof(Struct_140197870, unk228) == 0x228, "Struct_140197870 layout");
static_assert(offsetof(Struct_140197870, unk230) == 0x230, "Struct_140197870 layout");
