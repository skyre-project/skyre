// Struct_14039a790 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14039a790 {
    unsigned char _pad_0[0x8];
    void* entries;                            // 08  // src: GUESS (confidence: medium) (array of eight byte records walked in a loop)
    unsigned char _pad_10[0x8];
    uint32_t entryCount;                      // 18  std::uint32_t  // src: GUESS (confidence: medium) (number of records in the array)
    unsigned char _pad_1C[0x4];
    void* unk20;                              // 20
    unsigned char _pad_28[0x8];
    uint32_t unk30;                           // 30  std::uint32_t
    unsigned char _pad_34[0x4];
};

static_assert(sizeof(Struct_14039a790) == 0x38, "Struct_14039a790 layout");
static_assert(offsetof(Struct_14039a790, entries) == 0x08, "Struct_14039a790 layout");
static_assert(offsetof(Struct_14039a790, entryCount) == 0x18, "Struct_14039a790 layout");
static_assert(offsetof(Struct_14039a790, unk20) == 0x20, "Struct_14039a790 layout");
static_assert(offsetof(Struct_14039a790, unk30) == 0x30, "Struct_14039a790 layout");
