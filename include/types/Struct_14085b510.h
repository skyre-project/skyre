// Struct_14085b510 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14085b510 {
    unsigned char _pad_0[0x8];
    void* sectors;                            // 08  // src: GUESS (confidence: medium) (array of reserved angle sectors around the target)
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x4];
    uint32_t sectorCount;                     // 18  std::uint32_t  // src: GUESS (confidence: medium) (number of sectors, one means the full circle)
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(Struct_14085b510) == 0x20, "Struct_14085b510 layout");
static_assert(offsetof(Struct_14085b510, sectors) == 0x08, "Struct_14085b510 layout");
static_assert(offsetof(Struct_14085b510, unk10) == 0x10, "Struct_14085b510 layout");
static_assert(offsetof(Struct_14085b510, sectorCount) == 0x18, "Struct_14085b510 layout");
