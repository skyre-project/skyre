// Struct_141193f40 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141193f40 {
    void* unk00;                              // 00
    Struct_141193f40* unk08;                  // 08
    uint64_t unk10;                           // 10  std::uint64_t
    unsigned char _pad_18[0x4];
    uint32_t unk1C;                           // 1C  std::uint32_t
    uint64_t useCount;                        // 20  std::uint64_t  // src: GUESS (confidence: low) (segment is freed when it is zero)
    unsigned char _pad_28[0x8];
    uint64_t unk30;                           // 30  std::uint64_t
    void* baseAddress;                        // 38  // src: GUESS (confidence: medium) (start address of the segment removed from the page table)
};

static_assert(sizeof(Struct_141193f40) == 0x40, "Struct_141193f40 layout");
static_assert(offsetof(Struct_141193f40, unk00) == 0x00, "Struct_141193f40 layout");
static_assert(offsetof(Struct_141193f40, unk08) == 0x08, "Struct_141193f40 layout");
static_assert(offsetof(Struct_141193f40, unk10) == 0x10, "Struct_141193f40 layout");
static_assert(offsetof(Struct_141193f40, unk1C) == 0x1C, "Struct_141193f40 layout");
static_assert(offsetof(Struct_141193f40, useCount) == 0x20, "Struct_141193f40 layout");
static_assert(offsetof(Struct_141193f40, unk30) == 0x30, "Struct_141193f40 layout");
static_assert(offsetof(Struct_141193f40, baseAddress) == 0x38, "Struct_141193f40 layout");
